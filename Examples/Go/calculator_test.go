package main

import (
	"math"
	"testing"
)

func TestAdd(t *testing.T) {
	calc := NewCalculator()
	
	if result := calc.Add(2, 3); result != 5 {
		t.Errorf("Expected 5, got %.2f", result)
	}
	
	if result := calc.Add(-1, 1); result != 0 {
		t.Errorf("Expected 0, got %.2f", result)
	}
	
	if result := calc.Add(0, 0); result != 0 {
		t.Errorf("Expected 0, got %.2f", result)
	}
}

func TestSubtract(t *testing.T) {
	calc := NewCalculator()
	
	if result := calc.Subtract(5, 3); result != 2 {
		t.Errorf("Expected 2, got %.2f", result)
	}
	
	if result := calc.Subtract(0, 5); result != -5 {
		t.Errorf("Expected -5, got %.2f", result)
	}
	
	if result := calc.Subtract(10, 10); result != 0 {
		t.Errorf("Expected 0, got %.2f", result)
	}
}

func TestMultiply(t *testing.T) {
	calc := NewCalculator()
	
	if result := calc.Multiply(3, 4); result != 12 {
		t.Errorf("Expected 12, got %.2f", result)
	}
	
	if result := calc.Multiply(-2, 5); result != -10 {
		t.Errorf("Expected -10, got %.2f", result)
	}
	
	if result := calc.Multiply(0, 100); result != 0 {
		t.Errorf("Expected 0, got %.2f", result)
	}
}

func TestDivide(t *testing.T) {
	calc := NewCalculator()
	
	result, err := calc.Divide(10, 2)
	if err != nil {
		t.Errorf("Unexpected error: %v", err)
	}
	if result != 5 {
		t.Errorf("Expected 5, got %.2f", result)
	}
	
	result, err = calc.Divide(7, 2)
	if err != nil {
		t.Errorf("Unexpected error: %v", err)
	}
	if math.Abs(result-3.5) > 0.01 {
		t.Errorf("Expected 3.5, got %.2f", result)
	}
}

func TestDivideByZero(t *testing.T) {
	calc := NewCalculator()
	
	_, err := calc.Divide(5, 0)
	if err == nil {
		t.Error("Expected error when dividing by zero")
	}
	if err.Error() != "cannot divide by zero" {
		t.Errorf("Expected 'cannot divide by zero', got '%v'", err)
	}
}

func TestPower(t *testing.T) {
	calc := NewCalculator()
	
	if result := calc.Power(2, 3); result != 8 {
		t.Errorf("Expected 8, got %.2f", result)
	}
	
	if result := calc.Power(5, 0); result != 1 {
		t.Errorf("Expected 1, got %.2f", result)
	}
	
	if result := calc.Power(10, 2); result != 100 {
		t.Errorf("Expected 100, got %.2f", result)
	}
}

func TestHistory(t *testing.T) {
	calc := NewCalculator()
	
	calc.Add(1, 2)
	calc.Multiply(3, 4)
	history := calc.GetHistory()
	
	if len(history) != 2 {
		t.Errorf("Expected history length 2, got %d", len(history))
	}
}

func TestClearHistory(t *testing.T) {
	calc := NewCalculator()
	
	calc.Add(1, 1)
	calc.ClearHistory()
	
	if len(calc.GetHistory()) != 0 {
		t.Error("History should be empty after clear")
	}
}


package main

import (
	"fmt"
	"math"
)

// Calculator represents a simple calculator with history
type Calculator struct {
	history []string
}

// NewCalculator creates a new Calculator instance
func NewCalculator() *Calculator {
	return &Calculator{
		history: make([]string, 0),
	}
}

// Add adds two numbers
func (c *Calculator) Add(a, b float64) float64 {
	result := a + b
	c.history = append(c.history, fmt.Sprintf("%.2f + %.2f = %.2f", a, b, result))
	return result
}

// Subtract subtracts two numbers
func (c *Calculator) Subtract(a, b float64) float64 {
	result := a - b
	c.history = append(c.history, fmt.Sprintf("%.2f - %.2f = %.2f", a, b, result))
	return result
}

// Multiply multiplies two numbers
func (c *Calculator) Multiply(a, b float64) float64 {
	result := a * b
	c.history = append(c.history, fmt.Sprintf("%.2f * %.2f = %.2f", a, b, result))
	return result
}

// Divide divides two numbers
func (c *Calculator) Divide(a, b float64) (float64, error) {
	if b == 0 {
		return 0, fmt.Errorf("cannot divide by zero")
	}
	result := a / b
	c.history = append(c.history, fmt.Sprintf("%.2f / %.2f = %.2f", a, b, result))
	return result, nil
}

// Power raises base to the power of exponent
func (c *Calculator) Power(base, exponent float64) float64 {
	result := math.Pow(base, exponent)
	c.history = append(c.history, fmt.Sprintf("%.2f ^ %.2f = %.2f", base, exponent, result))
	return result
}

// GetHistory returns a copy of the calculation history
func (c *Calculator) GetHistory() []string {
	history := make([]string, len(c.history))
	copy(history, c.history)
	return history
}

// ClearHistory clears the calculation history
func (c *Calculator) ClearHistory() {
	c.history = c.history[:0]
}

func main() {
	calc := NewCalculator()

	fmt.Println("Calculator Test")
	fmt.Printf("5 + 3 = %.2f\n", calc.Add(5, 3))
	fmt.Printf("10 - 4 = %.2f\n", calc.Subtract(10, 4))
	fmt.Printf("6 * 7 = %.2f\n", calc.Multiply(6, 7))
	
	result, err := calc.Divide(15, 3)
	if err != nil {
		fmt.Printf("Error: %v\n", err)
	} else {
		fmt.Printf("15 / 3 = %.2f\n", result)
	}
	
	fmt.Printf("2 ^ 8 = %.2f\n", calc.Power(2, 8))

	fmt.Println("\nHistory:")
	for _, entry := range calc.GetHistory() {
		fmt.Printf("  %s\n", entry)
	}
}


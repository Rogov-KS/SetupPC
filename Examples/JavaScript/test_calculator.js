/**
 * Tests for calculator module using Jest
 */

const Calculator = require('./calculator');

describe('Calculator', () => {
    let calc;

    beforeEach(() => {
        calc = new Calculator();
    });

    test('should add two numbers correctly', () => {
        expect(calc.add(2, 3)).toBe(5);
        expect(calc.add(-1, 1)).toBe(0);
        expect(calc.add(0, 0)).toBe(0);
    });

    test('should subtract two numbers correctly', () => {
        expect(calc.subtract(5, 3)).toBe(2);
        expect(calc.subtract(0, 5)).toBe(-5);
        expect(calc.subtract(10, 10)).toBe(0);
    });

    test('should multiply two numbers correctly', () => {
        expect(calc.multiply(3, 4)).toBe(12);
        expect(calc.multiply(-2, 5)).toBe(-10);
        expect(calc.multiply(0, 100)).toBe(0);
    });

    test('should divide two numbers correctly', () => {
        expect(calc.divide(10, 2)).toBe(5);
        expect(calc.divide(7, 2)).toBe(3.5);
        expect(calc.divide(-10, 2)).toBe(-5);
    });

    test('should throw error when dividing by zero', () => {
        expect(() => calc.divide(5, 0)).toThrow('Cannot divide by zero');
    });

    test('should calculate power correctly', () => {
        expect(calc.power(2, 3)).toBe(8);
        expect(calc.power(5, 0)).toBe(1);
        expect(calc.power(10, 2)).toBe(100);
    });

    test('should track calculation history', () => {
        calc.add(1, 2);
        calc.multiply(3, 4);
        const history = calc.getHistory();

        expect(history).toHaveLength(2);
        expect(history[0]).toContain('1 + 2 = 3');
        expect(history[1]).toContain('3 * 4 = 12');
    });

    test('should clear history', () => {
        calc.add(1, 1);
        calc.clearHistory();
        expect(calc.getHistory()).toHaveLength(0);
    });
});


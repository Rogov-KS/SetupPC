/**
 * Simple calculator module for testing VS Code extensions
 */

class Calculator {
    constructor() {
        this.history = [];
    }

    /**
     * Add two numbers
     * @param {number} a - First number
     * @param {number} b - Second number
     * @returns {number} Sum of a and b
     */
    add(a, b) {
        const result = a + b;
        this.history.push(`${a} + ${b} = ${result}`);
        return result;
    }

    /**
     * Subtract two numbers
     * @param {number} a - First number
     * @param {number} b - Second number
     * @returns {number} Difference of a and b
     */
    subtract(a, b) {
        const result = a - b;
        this.history.push(`${a} - ${b} = ${result}`);
        return result;
    }

    /**
     * Multiply two numbers
     * @param {number} a - First number
     * @param {number} b - Second number
     * @returns {number} Product of a and b
     */
    multiply(a, b) {
        const result = a * b;
        this.history.push(`${a} * ${b} = ${result}`);
        return result;
    }

    /**
     * Divide two numbers
     * @param {number} a - Dividend
     * @param {number} b - Divisor
     * @returns {number} Quotient of a and b
     * @throws {Error} If divisor is zero
     */
    divide(a, b) {
        if (b === 0) {
            throw new Error("Cannot divide by zero");
        }
        const result = a / b;
        this.history.push(`${a} / ${b} = ${result}`);
        return result;
    }

    /**
     * Raise base to the power of exponent
     * @param {number} base - Base number
     * @param {number} exponent - Exponent
     * @returns {number} Result of power operation
     */
    power(base, exponent) {
        const result = Math.pow(base, exponent);
        this.history.push(`${base} ^ ${exponent} = ${result}`);
        return result;
    }

    /**
     * Get calculation history
     * @returns {string[]} Copy of history array
     */
    getHistory() {
        return [...this.history];
    }

    /**
     * Clear calculation history
     */
    clearHistory() {
        this.history = [];
    }
}

// Example usage
function main() {
    const calc = new Calculator();

    console.log("Calculator Test");
    console.log(`5 + 3 = ${calc.add(5, 3)}`);
    console.log(`10 - 4 = ${calc.subtract(10, 4)}`);
    console.log(`6 * 7 = ${calc.multiply(6, 7)}`);
    console.log(`15 / 3 = ${calc.divide(15, 3)}`);
    console.log(`2 ^ 8 = ${calc.power(2, 8)}`);

    console.log("\nHistory:");
    calc.getHistory().forEach(entry => {
        console.log(`  ${entry}`);
    });
}

if (require.main === module) {
    main();
}

module.exports = Calculator;


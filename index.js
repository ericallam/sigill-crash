// Loads the compiled addon from build/Release or a prebuild if you add them later.
const load = require("node-gyp-build");
const addon = load(__dirname);

/**
 * Execute an actual illegal CPU instruction.
 * This immediately terminates the process with SIGILL on Unix-y systems.
 */
function illegal() {
  // No return; crashes process.
  addon.illegal();
}

module.exports = { illegal };

# sigill-crash

Trigger a **real** illegal CPU instruction from Node.js (causes `SIGILL` on Linux/macOS).

> ⚠️ This will immediately crash the current process. Use only for testing crash handlers, supervisors, core dump pipelines, etc.

## Install

```bash
npm i sigill-crash
# or
pnpm add sigill-crash
```

## Usage

```js
const { illegal } = require("sigill-crash");
illegal();
```

## License

MIT

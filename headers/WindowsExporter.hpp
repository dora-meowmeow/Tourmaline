/*
 * SPDX-FileCopyrightText: Dora "cat" <cat@thenight.club>
 * SPDX-License-Identifier: MPL-2.0
 *
 * This Source Code Form is subject to the terms of the Mozilla Public License,
 * v. 2.0. If a copy of the MPL was not distributed with this file, You can
 * obtain one at http://mozilla.org/MPL/2.0/.
 */
#include "Corrade/Utility/VisibilityMacros.h"

// Thank you to mosra for helping out on Windows portability features!
// I owe you a beer :D

#ifdef Tourmaline_EXPORTS
#define TOURMALINE_EXPORT CORRADE_VISIBILITY_EXPORT
#else
#define TOURMALINE_EXPORT CORRADE_VISIBILITY_IMPORT
#endif

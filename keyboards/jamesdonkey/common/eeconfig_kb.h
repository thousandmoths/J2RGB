/* Copyright 2026 @ Antigravity
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#pragma once

#if defined(KEYCHRON_RGB_ENABLE) && defined(RGB_MATRIX_ENABLE)
#    include "eeconfig_custom_rgb.h"
#    define __EECONFIG_SIZE_CUSTOM_RGB EECONFIG_SIZE_CUSTOM_RGB
#else
#    define __EECONFIG_SIZE_CUSTOM_RGB 0
#endif

#define EECONFIG_KB_DATA_SIZE __EECONFIG_SIZE_CUSTOM_RGB

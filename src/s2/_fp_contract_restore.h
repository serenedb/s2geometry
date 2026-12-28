// Copyright 2026 SereneDB GmbH, Berlin, Germany
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.
// You may obtain a copy of the License at
//
//     http://www.apache.org/licenses/LICENSE-2.0
//
// Unless required by applicable law or agreed to in writing, software
// distributed under the License is distributed on an "AS-IS" BASIS,
// WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
// See the License for the specific language governing permissions and
// limitations under the License.
//

// Restores what "s2/_fp_contract_off.h" changed, at the end of every header
// that includes it.

#if defined(__GNUC__) && !defined(__clang__)
#pragma GCC pop_options
#else
#pragma float_control(pop)
#endif

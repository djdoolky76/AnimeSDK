#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/InternalPlaneTag.h"
#include "unitysdk/miHoYo/HYG/PlaneIdentifier.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

inline static constexpr unsigned int F0645D0C6568F103_TypeDefinitionIndex = 14345;

struct alignas(8) F0645D0C6568F103
{
	::miHoYo::HYG::UGC::Region::InternalPlaneTag F5B71A1392E210F8; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::miHoYo::HYG::PlaneIdentifier>* B5A2985B5C31F67D; // 0x18
};

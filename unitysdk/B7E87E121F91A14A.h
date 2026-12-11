#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/CallResult.h"

#define B7E87E121F91A14A_AEB2D5AB02036638_OFFSET UNITYSDK_OFFSET(0xBE7E1B0)
#define B7E87E121F91A14A_E6035D25489D9CA2_OFFSET UNITYSDK_OFFSET(0xBE7E1C0)

inline static constexpr unsigned int B7E87E121F91A14A_TypeDefinitionIndex = 10976;

struct alignas(4) B7E87E121F91A14A
{
	::miHoYo::HYG::CallResult AA749E69A042A127; // 0x10
	::System::Boolean FA760BB483148638; // 0x14
	::System::Boolean FF8217E22215356E; // 0x15

	::miHoYo::HYG::CallResult AEB2D5AB02036638()
	{
		return ((::miHoYo::HYG::CallResult(*)(::PVOID))((::PBYTE)hIl2Cpp + B7E87E121F91A14A_AEB2D5AB02036638_OFFSET))(this);
	}

	::System::Void E6035D25489D9CA2(::miHoYo::HYG::CallResult E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::CallResult))((::PBYTE)hIl2Cpp + B7E87E121F91A14A_E6035D25489D9CA2_OFFSET))(this, E195662459BB85EA);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConditionInput.h"

#define A13F9B7B1743DCF0_AD22A9FB36BFF49E_OFFSET UNITYSDK_OFFSET(0x8E0FD90)
#define A13F9B7B1743DCF0__CTOR_OFFSET UNITYSDK_OFFSET(0x8E0FD80)

inline static constexpr unsigned int A13F9B7B1743DCF0_TypeDefinitionIndex = 21404;

class A13F9B7B1743DCF0 : public ::miHoYo::HYG::ConditionInput
{
public:
	::System::Single F0EB0877335F68FB; // 0x10
	::System::Single AE63F54B64FC13AA; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A13F9B7B1743DCF0__CTOR_OFFSET))(this);
	}

	::System::Single AD22A9FB36BFF49E(::System::Single B46EDD121193FFAE)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + A13F9B7B1743DCF0_AD22A9FB36BFF49E_OFFSET))(this, B46EDD121193FFAE);
	}
};

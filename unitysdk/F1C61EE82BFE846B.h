#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConditionInput.h"

#define F1C61EE82BFE846B__CTOR_OFFSET UNITYSDK_OFFSET(0xC47D410)

inline static constexpr unsigned int F1C61EE82BFE846B_TypeDefinitionIndex = 13001;

class F1C61EE82BFE846B : public ::miHoYo::HYG::ConditionInput
{
public:
	::System::Int32 B653FF88F6736056; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F1C61EE82BFE846B__CTOR_OFFSET))(this);
	}
};

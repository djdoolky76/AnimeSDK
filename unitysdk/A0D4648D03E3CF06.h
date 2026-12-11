#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

#define A0D4648D03E3CF06__CTOR_OFFSET UNITYSDK_OFFSET(0xB7DF860)

inline static constexpr unsigned int A0D4648D03E3CF06_TypeDefinitionIndex = 8936;

class A0D4648D03E3CF06 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A0D4648D03E3CF06__CTOR_OFFSET))(this);
	}
};

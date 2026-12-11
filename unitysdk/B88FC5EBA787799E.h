#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

#define B88FC5EBA787799E__CTOR_OFFSET UNITYSDK_OFFSET(0x88542B0)

inline static constexpr unsigned int B88FC5EBA787799E_TypeDefinitionIndex = 19400;

class B88FC5EBA787799E : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B88FC5EBA787799E__CTOR_OFFSET))(this);
	}
};

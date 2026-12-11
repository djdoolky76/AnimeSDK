#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define E6153ADC4DF6AF2C__CTOR_OFFSET UNITYSDK_OFFSET(0xA6EDC60)

inline static constexpr unsigned int E6153ADC4DF6AF2C_TypeDefinitionIndex = 25762;

class E6153ADC4DF6AF2C : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E6153ADC4DF6AF2C__CTOR_OFFSET))(this);
	}
};

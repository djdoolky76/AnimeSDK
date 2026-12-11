#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define B3A31D5198D183A5__CTOR_OFFSET UNITYSDK_OFFSET(0xD464280)

inline static constexpr unsigned int B3A31D5198D183A5_TypeDefinitionIndex = 18557;

class B3A31D5198D183A5 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3A31D5198D183A5__CTOR_OFFSET))(this);
	}
};

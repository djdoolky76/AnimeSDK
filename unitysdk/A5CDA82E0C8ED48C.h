#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define A5CDA82E0C8ED48C__CTOR_OFFSET UNITYSDK_OFFSET(0xD2881C0)

inline static constexpr unsigned int A5CDA82E0C8ED48C_TypeDefinitionIndex = 17821;

class A5CDA82E0C8ED48C : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A5CDA82E0C8ED48C__CTOR_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityInterfaceComponent.h"

#define FC98ACE1A45FFCF4__CTOR_OFFSET UNITYSDK_OFFSET(0xD537400)

inline static constexpr unsigned int FC98ACE1A45FFCF4_TypeDefinitionIndex = 18999;

class FC98ACE1A45FFCF4 : public ::miHoYo::HYG::Entities::EntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC98ACE1A45FFCF4__CTOR_OFFSET))(this);
	}
};

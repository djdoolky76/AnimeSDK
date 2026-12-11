#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define EE109B69C1DB02B8__CTOR_OFFSET UNITYSDK_OFFSET(0xC624E60)

inline static constexpr unsigned int EE109B69C1DB02B8_TypeDefinitionIndex = 13523;

class EE109B69C1DB02B8 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE109B69C1DB02B8__CTOR_OFFSET))(this);
	}
};

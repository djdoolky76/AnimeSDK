#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define AA7E0625B03DC706__CTOR_OFFSET UNITYSDK_OFFSET(0x9AA1E00)

inline static constexpr unsigned int AA7E0625B03DC706_TypeDefinitionIndex = 2240;

class AA7E0625B03DC706 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AA7E0625B03DC706__CTOR_OFFSET))(this);
	}
};

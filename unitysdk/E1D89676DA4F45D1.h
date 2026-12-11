#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define E1D89676DA4F45D1__CTOR_OFFSET UNITYSDK_OFFSET(0xD156FD0)

inline static constexpr unsigned int E1D89676DA4F45D1_TypeDefinitionIndex = 17435;

class E1D89676DA4F45D1 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1D89676DA4F45D1__CTOR_OFFSET))(this);
	}
};

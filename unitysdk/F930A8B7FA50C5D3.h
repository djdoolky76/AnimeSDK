#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define F930A8B7FA50C5D3__CTOR_OFFSET UNITYSDK_OFFSET(0x886C140)

inline static constexpr unsigned int F930A8B7FA50C5D3_TypeDefinitionIndex = 19434;

class F930A8B7FA50C5D3 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F930A8B7FA50C5D3__CTOR_OFFSET))(this);
	}
};

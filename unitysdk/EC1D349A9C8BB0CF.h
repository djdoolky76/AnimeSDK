#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define EC1D349A9C8BB0CF__CTOR_OFFSET UNITYSDK_OFFSET(0x8D312D0)

inline static constexpr unsigned int EC1D349A9C8BB0CF_TypeDefinitionIndex = 21063;

class EC1D349A9C8BB0CF : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC1D349A9C8BB0CF__CTOR_OFFSET))(this);
	}
};

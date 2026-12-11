#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define BDFAB61716ABC547__CTOR_OFFSET UNITYSDK_OFFSET(0xBE41170)

inline static constexpr unsigned int BDFAB61716ABC547_TypeDefinitionIndex = 10910;

class BDFAB61716ABC547 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDFAB61716ABC547__CTOR_OFFSET))(this);
	}
};

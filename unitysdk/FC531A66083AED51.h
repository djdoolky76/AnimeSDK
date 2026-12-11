#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

#define FC531A66083AED51__CTOR_OFFSET UNITYSDK_OFFSET(0x8B90C70)

inline static constexpr unsigned int FC531A66083AED51_TypeDefinitionIndex = 20684;

class FC531A66083AED51 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC531A66083AED51__CTOR_OFFSET))(this);
	}
};

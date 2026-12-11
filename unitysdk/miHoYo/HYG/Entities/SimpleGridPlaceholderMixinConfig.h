#pragma once
#include "unitysdk/unitysdk.h"

#define MIHOYO_HYG_ENTITIES_SIMPLEGRIDPLACEHOLDERMIXINCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB3DE5A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SimpleGridPlaceholderMixinConfig_TypeDefinitionIndex = 7420;

	class SimpleGridPlaceholderMixinConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SIMPLEGRIDPLACEHOLDERMIXINCONFIG__CTOR_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SOCIAL_ISSELFINGATHER_OFFSET UNITYSDK_OFFSET(0x9B693A0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Social_TypeDefinitionIndex = 22304;

	class GameplayUtilities_Social : public ::System::Object
	{
	public:
		static ::System::Boolean IsSelfInGather()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SOCIAL_ISSELFINGATHER_OFFSET))();
		}
	};
}

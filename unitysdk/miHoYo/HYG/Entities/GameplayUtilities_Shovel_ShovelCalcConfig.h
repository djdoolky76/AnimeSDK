#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayUtilities_Shovel_RootGridSelectMethod.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL_SHOVELCALCCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9B67700)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Shovel_ShovelCalcConfig_TypeDefinitionIndex = 22290;

	class GameplayUtilities_Shovel_ShovelCalcConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::GameplayUtilities_Shovel_RootGridSelectMethod method; // 0x10
		::System::Single checkDistance; // 0x14
		::System::Boolean forceEvenBig; // 0x18
		::System::Boolean useCheckDistance; // 0x19
		::System::Boolean find4Grid; // 0x1A

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_SHOVEL_SHOVELCALCCONFIG__CTOR_OFFSET))(this);
		}
	};
}

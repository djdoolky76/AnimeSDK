#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MINIPLANETDIY_GETENTITYSCALEBYSIZE_OFFSET UNITYSDK_OFFSET(0x9A34830)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MINIPLANETDIY_GETENTITYSCALE_OFFSET UNITYSDK_OFFSET(0x9A34690)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_MiniPlanetDIY_TypeDefinitionIndex = 22228;

	class GameplayUtilities_MiniPlanetDIY : public ::System::Object
	{
	public:
		static ::System::Single GetEntityScale(::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Single(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MINIPLANETDIY_GETENTITYSCALE_OFFSET))(A798D77589A1327C);
		}

		static ::System::Single GetEntityScaleBySize(::System::Int32 E566BFC1F3FEB403, ::System::Int32 BBC056A938FAF84E)
		{
			return ((::System::Single(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_MINIPLANETDIY_GETENTITYSCALEBYSIZE_OFFSET))(E566BFC1F3FEB403, BBC056A938FAF84E);
		}
	};
}

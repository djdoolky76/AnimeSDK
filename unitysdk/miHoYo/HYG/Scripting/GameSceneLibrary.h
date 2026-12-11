#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"
#include "unitysdk/miHoYo/HYG/GameSceneIndex.h"

#define MIHOYO_HYG_SCRIPTING_GAMESCENELIBRARY_GETCONFIGID_OFFSET UNITYSDK_OFFSET(0x9DFB4D0)
#define MIHOYO_HYG_SCRIPTING_GAMESCENELIBRARY_GETSCENEIDBYSCENEINDEX_OFFSET UNITYSDK_OFFSET(0x9DFB5B0)
#define MIHOYO_HYG_SCRIPTING_GAMESCENELIBRARY_GETSCENEINDEX_OFFSET UNITYSDK_OFFSET(0x9DFB430)
#define MIHOYO_HYG_SCRIPTING_GAMESCENELIBRARY_ISVALID_OFFSET UNITYSDK_OFFSET(0x9DFB560)
#define MIHOYO_HYG_SCRIPTING_GAMESCENELIBRARY_SELECT_OFFSET UNITYSDK_OFFSET(0x9DFB5C0)

namespace miHoYo::HYG::Scripting
{
	inline static constexpr unsigned int GameSceneLibrary_TypeDefinitionIndex = 23005;

	class GameSceneLibrary : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::GameSceneIndex GetSceneIndex(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
		{
			return ((::miHoYo::HYG::GameSceneIndex(*)(::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMESCENELIBRARY_GETSCENEINDEX_OFFSET))(E15E6FFE3340D730);
		}

		static ::System::UInt32 GetConfigId(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
		{
			return ((::System::UInt32(*)(::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMESCENELIBRARY_GETCONFIGID_OFFSET))(E15E6FFE3340D730);
		}

		static ::System::Boolean IsValid(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMESCENELIBRARY_ISVALID_OFFSET))(E15E6FFE3340D730);
		}

		static ::System::UInt32 GetSceneIdBySceneIndex(::miHoYo::HYG::GameSceneIndex E767F731B7CE5C40)
		{
			return ((::System::UInt32(*)(::miHoYo::HYG::GameSceneIndex))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMESCENELIBRARY_GETSCENEIDBYSCENEINDEX_OFFSET))(E767F731B7CE5C40);
		}

		static ::miHoYo::HYG::GameSceneAccessor Select(::miHoYo::HYG::GameSceneAccessor BF834F5665C88EA2, ::miHoYo::HYG::GameSceneAccessor E127E220E7FA5ED0, ::System::Boolean AB9F44252F946B09)
		{
			return ((::miHoYo::HYG::GameSceneAccessor(*)(::miHoYo::HYG::GameSceneAccessor, ::miHoYo::HYG::GameSceneAccessor, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTING_GAMESCENELIBRARY_SELECT_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, AB9F44252F946B09);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameSceneComponent.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

#define MIHOYO_HYG_GAMESCENECOMPONENT_CANMODRESOURCEINSCENE_GET_SCENE_OFFSET UNITYSDK_OFFSET(0x9ADE570)
#define MIHOYO_HYG_GAMESCENECOMPONENT_CANMODRESOURCEINSCENE__CTOR_OFFSET UNITYSDK_OFFSET(0x9ADE620)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameSceneComponent_CanModResourceInScene_TypeDefinitionIndex = 2357;

	class GameSceneComponent_CanModResourceInScene : public ::miHoYo::HYG::GameSceneComponent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENECOMPONENT_CANMODRESOURCEINSCENE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GameSceneAccessor get_Scene()
		{
			return ((::miHoYo::HYG::GameSceneAccessor(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENECOMPONENT_CANMODRESOURCEINSCENE_GET_SCENE_OFFSET))(this);
		}
	};
}

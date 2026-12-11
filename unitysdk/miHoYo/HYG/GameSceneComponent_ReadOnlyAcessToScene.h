#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameSceneComponent.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

#define MIHOYO_HYG_GAMESCENECOMPONENT_READONLYACESSTOSCENE_GET_SCENE_OFFSET UNITYSDK_OFFSET(0x9ADE4C0)
#define MIHOYO_HYG_GAMESCENECOMPONENT_READONLYACESSTOSCENE__CTOR_OFFSET UNITYSDK_OFFSET(0x9ADE560)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameSceneComponent_ReadOnlyAcessToScene_TypeDefinitionIndex = 2356;

	class GameSceneComponent_ReadOnlyAcessToScene : public ::miHoYo::HYG::GameSceneComponent
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENECOMPONENT_READONLYACESSTOSCENE__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GameSceneAccessor get_Scene()
		{
			return ((::miHoYo::HYG::GameSceneAccessor(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENECOMPONENT_READONLYACESSTOSCENE_GET_SCENE_OFFSET))(this);
		}
	};
}

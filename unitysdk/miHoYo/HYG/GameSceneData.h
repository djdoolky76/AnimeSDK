#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameSceneComponent_ReadOnlyAcessToScene.h"

#define MIHOYO_HYG_GAMESCENEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB97D650)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameSceneData_TypeDefinitionIndex = 9579;

	class GameSceneData : public ::miHoYo::HYG::GameSceneComponent_ReadOnlyAcessToScene
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENEDATA__CTOR_OFFSET))(this);
		}
	};
}

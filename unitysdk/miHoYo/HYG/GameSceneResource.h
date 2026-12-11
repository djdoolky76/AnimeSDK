#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameSceneComponent_CanModResourceInScene.h"

#define MIHOYO_HYG_GAMESCENERESOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x8C299B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameSceneResource_TypeDefinitionIndex = 2072;

	class GameSceneResource : public ::miHoYo::HYG::GameSceneComponent_CanModResourceInScene
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENERESOURCE__CTOR_OFFSET))(this);
		}
	};
}

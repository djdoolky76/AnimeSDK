#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class String; }
namespace miHoYo::HYG { class GameScene; }

#define MIHOYO_HYG_GAMESCENE_GAMEOBJECTHANDLE_LOADASYNC_OFFSET UNITYSDK_OFFSET(0x8C03B40)
#define MIHOYO_HYG_GAMESCENE_GAMEOBJECTHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x8C03B20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScene_GameObjectHandle_TypeDefinitionIndex = 2029;

	class GameScene_GameObjectHandle
	{
	public:
		::System::Void _ctor(::miHoYo::HYG::GameScene* E15E6FFE3340D730)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameScene*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GAMEOBJECTHANDLE__CTOR_OFFSET))(this, E15E6FFE3340D730);
		}

		static ::miHoYo::HYG::GameScene_GameObjectHandle* LoadAsync(::miHoYo::HYG::GameScene* E15E6FFE3340D730, ::System::String* F3750C4E81B54C2E)
		{
			return ((::miHoYo::HYG::GameScene_GameObjectHandle*(*)(::miHoYo::HYG::GameScene*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GAMEOBJECTHANDLE_LOADASYNC_OFFSET))(E15E6FFE3340D730, F3750C4E81B54C2E);
		}
	};
}

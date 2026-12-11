#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class GameScene_GameObjectHandle; }

#define MIHOYO_HYG_GAMESCENE_GAMEOBJECTHANDLE___C__DISPLAYCLASS1_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8C03D90)
#define MIHOYO_HYG_GAMESCENE_GAMEOBJECTHANDLE___C__DISPLAYCLASS1_0__LOADASYNC_B__0_OFFSET UNITYSDK_OFFSET(0x8C03DA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScene_GameObjectHandle___c__DisplayClass1_0_TypeDefinitionIndex = 2028;

	class GameScene_GameObjectHandle___c__DisplayClass1_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameScene_GameObjectHandle* resHandle; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GAMEOBJECTHANDLE___C__DISPLAYCLASS1_0__CTOR_OFFSET))(this);
		}

		::System::Void _LoadAsync_b__0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean F6CC9D0FD35D7C9E, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE_GAMEOBJECTHANDLE___C__DISPLAYCLASS1_0__LOADASYNC_B__0_OFFSET))(this, A558629AC86B2EC8, F6CC9D0FD35D7C9E, E60C781D5FF2FD9B, BE688BEEBC74A929);
		}
	};
}

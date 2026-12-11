#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace miHoYo::HYG { class GameConfig; }

#define MIHOYO_HYG_GAMELAUNCH_GAMEMANAGERINIT_OFFSET UNITYSDK_OFFSET(0xA8E60F0)
#define MIHOYO_HYG_GAMELAUNCH_GETFIRSTDISPATCH_OFFSET UNITYSDK_OFFSET(0xA8E6530)
#define MIHOYO_HYG_GAMELAUNCH_START_OFFSET UNITYSDK_OFFSET(0xA8E6340)
#define MIHOYO_HYG_GAMELAUNCH__CTOR_OFFSET UNITYSDK_OFFSET(0xA8E6320)
#define MIHOYO_HYG_GAMELAUNCH__START_B__1_0_OFFSET UNITYSDK_OFFSET(0xA8E60A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameLaunch_TypeDefinitionIndex = 3509;

	class GameLaunch : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::GameConfig* gameConfig; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMELAUNCH__CTOR_OFFSET))(this);
		}

		::System::Void _Start_b__1_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMELAUNCH__START_B__1_0_OFFSET))(this);
		}

		::System::Void GameManagerInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMELAUNCH_GAMEMANAGERINIT_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMELAUNCH_START_OFFSET))(this);
		}

		::System::Void GetFirstDispatch(::System::Action* AC076349D84DE1D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMELAUNCH_GETFIRSTDISPATCH_OFFSET))(this, AC076349D84DE1D2);
		}
	};
}

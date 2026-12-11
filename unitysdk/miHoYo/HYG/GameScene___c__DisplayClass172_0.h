#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameSceneTimerEventResult.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_GAMESCENE___C__DISPLAYCLASS172_0__CTOR_OFFSET UNITYSDK_OFFSET(0x8C00A10)
#define MIHOYO_HYG_GAMESCENE___C__DISPLAYCLASS172_0__POSTTIMEREVENT_B__0_OFFSET UNITYSDK_OFFSET(0x8C041A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GameScene___c__DisplayClass172_0_TypeDefinitionIndex = 2033;

	class GameScene___c__DisplayClass172_0 : public ::System::Object
	{
	public:
		::System::Action_1<::miHoYo::HYG::GameSceneTimerEventResult>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE___C__DISPLAYCLASS172_0__CTOR_OFFSET))(this);
		}

		::System::Void _PostTimerEvent_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMESCENE___C__DISPLAYCLASS172_0__POSTTIMEREVENT_B__0_OFFSET))(this);
		}
	};
}

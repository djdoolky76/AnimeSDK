#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG { class BroadcastModule; }

#define MIHOYO_HYG_BROADCASTMODULE___C__DISPLAYCLASS57_0__CTOR_OFFSET UNITYSDK_OFFSET(0xB62B570)
#define MIHOYO_HYG_BROADCASTMODULE___C__DISPLAYCLASS57_0__ENTERBROADCASTSCENE_B__0_OFFSET UNITYSDK_OFFSET(0xB62D0E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BroadcastModule___c__DisplayClass57_0_TypeDefinitionIndex = 8262;

	class BroadcastModule___c__DisplayClass57_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::BroadcastModule* __4__this; // 0x10
		::System::Action_1<::System::Boolean>* onSetupDone; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE___C__DISPLAYCLASS57_0__CTOR_OFFSET))(this);
		}

		::System::Void _EnterBroadcastScene_b__0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean F6CC9D0FD35D7C9E, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BROADCASTMODULE___C__DISPLAYCLASS57_0__ENTERBROADCASTSCENE_B__0_OFFSET))(this, A558629AC86B2EC8, F6CC9D0FD35D7C9E, E60C781D5FF2FD9B, F01894C7D94557FD);
		}
	};
}

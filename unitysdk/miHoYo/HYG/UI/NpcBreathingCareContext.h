#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_UI_NPCBREATHINGCARECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xADF8920)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int NpcBreathingCareContext_TypeDefinitionIndex = 5271;

	class NpcBreathingCareContext : public ::System::Object
	{
	public:
		::System::Action* onFinish; // 0x10
		::System::Action* onInterrupt; // 0x18
		::System::UInt32 npcId; // 0x20
		::System::UInt32 startSecond; // 0x24
		::System::UInt32 durationSecond; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_NPCBREATHINGCARECONTEXT__CTOR_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/SocialModule_ConstellationSlotState.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_SOCIALMODULE_CONSTELLATIONSLOTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xAE92300)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule_ConstellationSlotEntry_TypeDefinitionIndex = 5523;

	class SocialModule_ConstellationSlotEntry : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* GameObject; // 0x10
		::System::Int32 LoadToken; // 0x18
		::System::UInt32 ConstellationSlotId; // 0x1C
		::System::UInt64 ServerGuid; // 0x20
		::System::UInt32 DisplayedId; // 0x28
		::System::UInt32 PlayerAUid; // 0x2C
		::System::UInt32 PlayerBUid; // 0x30
		::System::UInt32 LoadingId; // 0x34
		::System::UInt32 ConstellationId; // 0x38
		::System::UInt32 ResHandle; // 0x3C
		::miHoYo::HYG::SocialModule_ConstellationSlotState State; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE_CONSTELLATIONSLOTENTRY__CTOR_OFFSET))(this);
		}
	};
}

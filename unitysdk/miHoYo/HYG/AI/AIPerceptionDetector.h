#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_AI_AIPERCEPTIONDETECTOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x86C9270)
#define MIHOYO_HYG_AI_AIPERCEPTIONDETECTOR_TRIGGERREACTION_OFFSET UNITYSDK_OFFSET(0x86C91C0)
#define MIHOYO_HYG_AI_AIPERCEPTIONDETECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x86C9260)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int AIPerceptionDetector_TypeDefinitionIndex = 1970;

	class AIPerceptionDetector : public ::System::Object
	{
	public:
		::System::UInt32 id; // 0x10
		::System::Boolean enabled; // 0x14
		::System::Byte _padding0[0x3];
		::System::String* name; // 0x18
		::miHoYo::HYG::GameplayAbilities::GameplayAbilityName gameplayAbilityName; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONDETECTOR__CTOR_OFFSET))(this);
		}

		::System::Void TriggerReaction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONDETECTOR_TRIGGERREACTION_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_AIPERCEPTIONDETECTOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}

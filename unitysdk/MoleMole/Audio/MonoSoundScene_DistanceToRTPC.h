#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }

#define MOLEMOLE_AUDIO_MONOSOUNDSCENE_DISTANCETORTPC_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x12794C80)
#define MOLEMOLE_AUDIO_MONOSOUNDSCENE_DISTANCETORTPC_ONENABLE_OFFSET UNITYSDK_OFFSET(0x12794B30)
#define MOLEMOLE_AUDIO_MONOSOUNDSCENE_DISTANCETORTPC_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x12794DD0)
#define MOLEMOLE_AUDIO_MONOSOUNDSCENE_DISTANCETORTPC__CTOR_OFFSET UNITYSDK_OFFSET(0x12795290)

namespace MoleMole::Audio
{
	inline static constexpr unsigned int MonoSoundScene_DistanceToRTPC_TypeDefinitionIndex = 42748;

	class MonoSoundScene_DistanceToRTPC : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::String* rtpcName; // 0x18
		::System::Single minDistance; // 0x20
		::System::Single maxDistance; // 0x24
		::System::Boolean usePlayerPosition; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDSCENE_DISTANCETORTPC__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDSCENE_DISTANCETORTPC_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDSCENE_DISTANCETORTPC_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDSCENE_DISTANCETORTPC_ONUPDATE_OFFSET))(this);
		}
	};
}

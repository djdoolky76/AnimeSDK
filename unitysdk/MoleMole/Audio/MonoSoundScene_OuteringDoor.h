#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Rigidbody; }

#define MOLEMOLE_AUDIO_MONOSOUNDSCENE_OUTERINGDOOR_AWAKE_OFFSET UNITYSDK_OFFSET(0x1330F8A0)
#define MOLEMOLE_AUDIO_MONOSOUNDSCENE_OUTERINGDOOR_DPDOCKLHIKE_OFFSET UNITYSDK_OFFSET(0x1330FCC0)
#define MOLEMOLE_AUDIO_MONOSOUNDSCENE_OUTERINGDOOR_KPIDFLBPCIF_OFFSET UNITYSDK_OFFSET(0x133100C0)
#define MOLEMOLE_AUDIO_MONOSOUNDSCENE_OUTERINGDOOR_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13310530)
#define MOLEMOLE_AUDIO_MONOSOUNDSCENE_OUTERINGDOOR_START_OFFSET UNITYSDK_OFFSET(0x1330F920)
#define MOLEMOLE_AUDIO_MONOSOUNDSCENE_OUTERINGDOOR_UPDATE_OFFSET UNITYSDK_OFFSET(0x1330F9F0)
#define MOLEMOLE_AUDIO_MONOSOUNDSCENE_OUTERINGDOOR__CTOR_OFFSET UNITYSDK_OFFSET(0x13310750)

namespace MoleMole::Audio
{
	inline static constexpr unsigned int MonoSoundScene_OuteringDoor_TypeDefinitionIndex = 47222;

	class MonoSoundScene_OuteringDoor : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Int32 MBDHMHGGOGA = 0xF; // 0x0
		::UnityEngine::Rigidbody* MLCCEHDOLDM; // 0x18
		::System::Single triggerAngularVelocity; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* triggerSoundEvent; // 0x28
		::System::String* convertRTPCName; // 0x30
		::System::Single convertRTPCUpper; // 0x38
		::System::Byte _padding1[0x4];
		::Il2CppArray<::System::Single>* ICLHDOEGPJK; // 0x40
		::UnityEngine::GameObject* CNNJIEIFDOK; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDSCENE_OUTERINGDOOR__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDSCENE_OUTERINGDOOR_AWAKE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDSCENE_OUTERINGDOOR_START_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDSCENE_OUTERINGDOOR_UPDATE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDSCENE_OUTERINGDOOR_ONDESTROY_OFFSET))(this);
		}

		::System::Void KPIDFLBPCIF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDSCENE_OUTERINGDOOR_KPIDFLBPCIF_OFFSET))(this);
		}

		::System::Void DPDOCKLHIKE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDSCENE_OUTERINGDOOR_DPDOCKLHIKE_OFFSET))(this);
		}
	};
}

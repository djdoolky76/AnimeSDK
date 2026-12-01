#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHINAPIEDAB.h"
#include "unitysdk/OAKJDCIMCLC.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_AUDIO_MONOSOUNDSCENEDYNAMICOBJECT_ECGPDMJJBJL_OFFSET UNITYSDK_OFFSET(0x142A7030)
#define MOLEMOLE_AUDIO_MONOSOUNDSCENEDYNAMICOBJECT_EJNOCDLGEII_OFFSET UNITYSDK_OFFSET(0x142A6E00)
#define MOLEMOLE_AUDIO_MONOSOUNDSCENEDYNAMICOBJECT_FMEJFOGLJNE_OFFSET UNITYSDK_OFFSET(0x142A7090)
#define MOLEMOLE_AUDIO_MONOSOUNDSCENEDYNAMICOBJECT_HIEEEIFAPIL_OFFSET UNITYSDK_OFFSET(0x142A6FD0)
#define MOLEMOLE_AUDIO_MONOSOUNDSCENEDYNAMICOBJECT_MOMPAGGCGNO_OFFSET UNITYSDK_OFFSET(0x142A6B60)
#define MOLEMOLE_AUDIO_MONOSOUNDSCENEDYNAMICOBJECT_OGBIOAILLCO_OFFSET UNITYSDK_OFFSET(0x142A6610)
#define MOLEMOLE_AUDIO_MONOSOUNDSCENEDYNAMICOBJECT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x142A6AA0)
#define MOLEMOLE_AUDIO_MONOSOUNDSCENEDYNAMICOBJECT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x142A6550)
#define MOLEMOLE_AUDIO_MONOSOUNDSCENEDYNAMICOBJECT_PBFKOHMJHCL_OFFSET UNITYSDK_OFFSET(0x142A6E60)
#define MOLEMOLE_AUDIO_MONOSOUNDSCENEDYNAMICOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x142A6D70)

namespace MoleMole::Audio
{
	inline static constexpr unsigned int MonoSoundSceneDynamicObject_TypeDefinitionIndex = 42546;

	class MonoSoundSceneDynamicObject : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::String* eventName; // 0x18
		::System::Single activeDistance; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* soundEmitter; // 0x28
		::UnityEngine::Transform* target; // 0x30
		::OAKJDCIMCLC shape; // 0x38
		::UnityEngine::Vector3 offset; // 0x3C
		::UnityEngine::Vector3 extend; // 0x48
		::System::Single radius; // 0x54
		::System::Boolean isForceToLOD0; // 0x58
		::System::Boolean multiplePosition; // 0x59
		::System::Boolean isUseDoppler; // 0x5A
		::System::Byte _padding1[0x5];
		::System::String* dopplerRTPCName; // 0x60
		::System::Single dopplerScale; // 0x68
		::System::Single maxDopplerVelocity; // 0x6C
		::System::Single maxExpectedVelocity; // 0x70
		::System::Single triggerDistance; // 0x74
		::System::Single triggerCooldown; // 0x78
		::System::Byte _padding2[0x4];
		::System::String* triggerEvent; // 0x80
		::System::String* soundActionKey; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDSCENEDYNAMICOBJECT__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDSCENEDYNAMICOBJECT_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDSCENEDYNAMICOBJECT_ONDISABLE_OFFSET))(this);
		}

		::System::Void EJNOCDLGEII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDSCENEDYNAMICOBJECT_EJNOCDLGEII_OFFSET))(this);
		}

		::UnityEngine::Transform* PBFKOHMJHCL()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDSCENEDYNAMICOBJECT_PBFKOHMJHCL_OFFSET))(this);
		}

		::System::Void HIEEEIFAPIL()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDSCENEDYNAMICOBJECT_HIEEEIFAPIL_OFFSET))(this);
		}

		::System::Void OGBIOAILLCO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDSCENEDYNAMICOBJECT_OGBIOAILLCO_OFFSET))(this);
		}

		::IHINAPIEDAB ECGPDMJJBJL()
		{
			return ((::IHINAPIEDAB(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDSCENEDYNAMICOBJECT_ECGPDMJJBJL_OFFSET))(this);
		}

		::System::Void FMEJFOGLJNE(::UnityEngine::Transform* FMFNCMCILOL, ::UnityEngine::Vector3& IJMAANOCEEJ, ::UnityEngine::Vector3& BLBCOPPEGPJ)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDSCENEDYNAMICOBJECT_FMEJFOGLJNE_OFFSET))(this, FMFNCMCILOL, IJMAANOCEEJ, BLBCOPPEGPJ);
		}

		::System::Void MOMPAGGCGNO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSOUNDSCENEDYNAMICOBJECT_MOMPAGGCGNO_OFFSET))(this);
		}
	};
}

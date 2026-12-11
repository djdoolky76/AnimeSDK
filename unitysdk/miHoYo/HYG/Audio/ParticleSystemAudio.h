#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_AWAKE_OFFSET UNITYSDK_OFFSET(0xC763840)
#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xC762FF0)
#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xC762D10)
#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xC763350)
#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC7634B0)
#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_STOPALL_OFFSET UNITYSDK_OFFSET(0xC762DB0)
#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO__CTOR_OFFSET UNITYSDK_OFFSET(0xC7633F0)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int ParticleSystemAudio_TypeDefinitionIndex = 14081;

	class ParticleSystemAudio : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* ParticleAudios; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_ONDESTROY_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_LATEUPDATE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_ONENABLE_OFFSET))(this);
		}

		::System::Void StopAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_STOPALL_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_AWAKE_OFFSET))(this);
		}
	};
}

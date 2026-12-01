#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole::Audio { class SpineAnimationAudioSetting; }
namespace Spine { class AnimationState; }
namespace Spine { class TrackEntry; }
namespace Spine::Unity { class SkeletonAnimation; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_AUDIO_MONOSPINEANIMATIONAUDIO_AWAKE_OFFSET UNITYSDK_OFFSET(0x18C7C9A0)
#define MOLEMOLE_AUDIO_MONOSPINEANIMATIONAUDIO_EJHFOGMGPGA_OFFSET UNITYSDK_OFFSET(0x18C7D600)
#define MOLEMOLE_AUDIO_MONOSPINEANIMATIONAUDIO_FMCABPCICEA_OFFSET UNITYSDK_OFFSET(0x18C7D070)
#define MOLEMOLE_AUDIO_MONOSPINEANIMATIONAUDIO_NGDNBKAGCJG_OFFSET UNITYSDK_OFFSET(0x18C7D2C0)
#define MOLEMOLE_AUDIO_MONOSPINEANIMATIONAUDIO_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x18C7CCD0)
#define MOLEMOLE_AUDIO_MONOSPINEANIMATIONAUDIO__CTOR_OFFSET UNITYSDK_OFFSET(0x18C7D020)

namespace MoleMole::Audio
{
	inline static constexpr unsigned int MonoSpineAnimationAudio_TypeDefinitionIndex = 47265;

	class MonoSpineAnimationAudio : public ::UnityEngine::MonoBehaviour
	{
	public:
		::MoleMole::Audio::SpineAnimationAudioSetting* audioSetting; // 0x18
		::UnityEngine::GameObject* soundEmitter; // 0x20
		::Spine::Unity::SkeletonAnimation* EIFIALFNBJO; // 0x28
		::Spine::AnimationState* MFNMNEFLNGC; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSPINEANIMATIONAUDIO__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSPINEANIMATIONAUDIO_AWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSPINEANIMATIONAUDIO_ONDESTROY_OFFSET))(this);
		}

		::System::Void FMCABPCICEA(::Spine::TrackEntry* HIFEEBIDEEH)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TrackEntry*))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSPINEANIMATIONAUDIO_FMCABPCICEA_OFFSET))(this, HIFEEBIDEEH);
		}

		::System::Void EJHFOGMGPGA(::Spine::TrackEntry* HIFEEBIDEEH)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TrackEntry*))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSPINEANIMATIONAUDIO_EJHFOGMGPGA_OFFSET))(this, HIFEEBIDEEH);
		}

		::UnityEngine::GameObject* NGDNBKAGCJG()
		{
			return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AUDIO_MONOSPINEANIMATIONAUDIO_NGDNBKAGCJG_OFFSET))(this);
		}
	};
}

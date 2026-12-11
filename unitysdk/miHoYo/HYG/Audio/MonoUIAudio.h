#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Audio/UIAudioType.h"
#include "unitysdk/miHoYo/HYG/Audio/UISFXType.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio { class UIAudio; }

#define MIHOYO_HYG_AUDIO_MONOUIAUDIO_ADDHIGHLIGHTEVENT_OFFSET UNITYSDK_OFFSET(0x8B7B020)
#define MIHOYO_HYG_AUDIO_MONOUIAUDIO_AWAKE_OFFSET UNITYSDK_OFFSET(0x8B7AB60)
#define MIHOYO_HYG_AUDIO_MONOUIAUDIO_DELAYUNSILENCE_OFFSET UNITYSDK_OFFSET(0x8B7B350)
#define MIHOYO_HYG_AUDIO_MONOUIAUDIO_FINDAUDIO_OFFSET UNITYSDK_OFFSET(0x8B7ACA0)
#define MIHOYO_HYG_AUDIO_MONOUIAUDIO_GETEVENT_OFFSET UNITYSDK_OFFSET(0x8B7AF50)
#define MIHOYO_HYG_AUDIO_MONOUIAUDIO_INITPLAYSELF_OFFSET UNITYSDK_OFFSET(0x8B7ADE0)
#define MIHOYO_HYG_AUDIO_MONOUIAUDIO_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x8B7AA80)
#define MIHOYO_HYG_AUDIO_MONOUIAUDIO_ONENABLE_OFFSET UNITYSDK_OFFSET(0x8B7B400)
#define MIHOYO_HYG_AUDIO_MONOUIAUDIO_PLAYSFX_OFFSET UNITYSDK_OFFSET(0x8B7A770)
#define MIHOYO_HYG_AUDIO_MONOUIAUDIO_TRIGGERUIAUDIO_OFFSET UNITYSDK_OFFSET(0x8B7A600)
#define MIHOYO_HYG_AUDIO_MONOUIAUDIO__CTOR_OFFSET UNITYSDK_OFFSET(0x8B7AB40)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int MonoUIAudio_TypeDefinitionIndex = 20621;

	class MonoUIAudio : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean defaultDisable; // 0x20
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Audio::UIAudio*>* uiAudios; // 0x28
		::miHoYo::HYG::Audio::UIAudio* _clickEvent; // 0x30
		::miHoYo::HYG::Audio::UIAudio* _enableEvent; // 0x38
		::miHoYo::HYG::Audio::UIAudio* _disableEvent; // 0x40
		::System::Boolean _bInEnableSilence; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOUIAUDIO__CTOR_OFFSET))(this);
		}

		::System::Void TriggerUIAudio(::miHoYo::HYG::Audio::UIAudioType F5C76786506F68F8)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::UIAudioType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOUIAUDIO_TRIGGERUIAUDIO_OFFSET))(this, F5C76786506F68F8);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOUIAUDIO_ONDISABLE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOUIAUDIO_AWAKE_OFFSET))(this);
		}

		::miHoYo::HYG::Audio::UIAudio* FindAudio(::miHoYo::HYG::Audio::UIAudioType F001312809ED3B48)
		{
			return ((::miHoYo::HYG::Audio::UIAudio*(*)(::PVOID, ::miHoYo::HYG::Audio::UIAudioType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOUIAUDIO_FINDAUDIO_OFFSET))(this, F001312809ED3B48);
		}

		::System::UInt32 GetEvent(::miHoYo::HYG::Audio::UIAudioType F5C76786506F68F8)
		{
			return ((::System::UInt32(*)(::PVOID, ::miHoYo::HYG::Audio::UIAudioType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOUIAUDIO_GETEVENT_OFFSET))(this, F5C76786506F68F8);
		}

		::System::Void AddHighlightEvent(::miHoYo::HYG::Audio::UIAudio* B6FE85D139171D92)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::UIAudio*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOUIAUDIO_ADDHIGHLIGHTEVENT_OFFSET))(this, B6FE85D139171D92);
		}

		::System::Void PlaySFX(::miHoYo::HYG::Audio::UIAudio* B6FE85D139171D92, ::miHoYo::HYG::Audio::UISFXType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::UIAudio*, ::miHoYo::HYG::Audio::UISFXType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOUIAUDIO_PLAYSFX_OFFSET))(this, B6FE85D139171D92, F001312809ED3B48);
		}

		::System::Collections::IEnumerator* DelayUnSilence()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOUIAUDIO_DELAYUNSILENCE_OFFSET))(this);
		}

		::System::Void InitPlaySelf()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOUIAUDIO_INITPLAYSELF_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOUIAUDIO_ONENABLE_OFFSET))(this);
		}
	};
}

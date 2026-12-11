#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Audio/MonoTDAudio_EAudioTriggerType.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio { class MonoTDAudio_TDAudio; }

#define MIHOYO_HYG_AUDIO_MONOTDAUDIO_CHECKTRIGGERAUDIO_OFFSET UNITYSDK_OFFSET(0xB9A9880)
#define MIHOYO_HYG_AUDIO_MONOTDAUDIO_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB9A97E0)
#define MIHOYO_HYG_AUDIO_MONOTDAUDIO_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB9AA330)
#define MIHOYO_HYG_AUDIO_MONOTDAUDIO_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB9AA3E0)
#define MIHOYO_HYG_AUDIO_MONOTDAUDIO_PLAY_OFFSET UNITYSDK_OFFSET(0xB9A9EF0)
#define MIHOYO_HYG_AUDIO_MONOTDAUDIO_START_OFFSET UNITYSDK_OFFSET(0xB9AA480)
#define MIHOYO_HYG_AUDIO_MONOTDAUDIO_STOP_OFFSET UNITYSDK_OFFSET(0xB9A9A50)
#define MIHOYO_HYG_AUDIO_MONOTDAUDIO__CTOR_OFFSET UNITYSDK_OFFSET(0xB9A9A30)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int MonoTDAudio_TypeDefinitionIndex = 1021;

	class MonoTDAudio : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* tdAudios; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOTDAUDIO__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOTDAUDIO_ONDESTROY_OFFSET))(this);
		}

		::System::Void Stop(::miHoYo::HYG::Audio::MonoTDAudio_TDAudio* E74E14DBD36207E4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::MonoTDAudio_TDAudio*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOTDAUDIO_STOP_OFFSET))(this, E74E14DBD36207E4);
		}

		::System::Void CheckTriggerAudio(::miHoYo::HYG::Audio::MonoTDAudio_EAudioTriggerType F140C11C277B0A10)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::MonoTDAudio_EAudioTriggerType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOTDAUDIO_CHECKTRIGGERAUDIO_OFFSET))(this, F140C11C277B0A10);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOTDAUDIO_ONDISABLE_OFFSET))(this);
		}

		::System::Void Play(::miHoYo::HYG::Audio::MonoTDAudio_TDAudio* E74E14DBD36207E4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::MonoTDAudio_TDAudio*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOTDAUDIO_PLAY_OFFSET))(this, E74E14DBD36207E4);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOTDAUDIO_ONENABLE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_MONOTDAUDIO_START_OFFSET))(this);
		}
	};
}

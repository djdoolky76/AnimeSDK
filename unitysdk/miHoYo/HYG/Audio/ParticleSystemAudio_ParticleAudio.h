#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Audio/ParticleSystemAudio_ParticleEventType.h"
#include "unitysdk/UnityEngine/ParticleSystem_Particle.h"

class ParticleEvent;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Audio { class EventAsset; }
namespace miHoYo::HYG::Audio { class ParticleSystemAudio_ParticleAudioConfig; }

#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_INITLISTENER_OFFSET UNITYSDK_OFFSET(0xC7639B0)
#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xC763160)
#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_ONBRON_OFFSET UNITYSDK_OFFSET(0xC764170)
#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_ONDIED_OFFSET UNITYSDK_OFFSET(0xC764240)
#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_ONENABLE_OFFSET UNITYSDK_OFFSET(0xC7636E0)
#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_ONSTOP_OFFSET UNITYSDK_OFFSET(0xC7642E0)
#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_PLAYSFXDELAYED_OFFSET UNITYSDK_OFFSET(0xC7646D0)
#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_PLAYSFX_OFFSET UNITYSDK_OFFSET(0xC764380)
#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_STOPALLAUDIO_OFFSET UNITYSDK_OFFSET(0xC763780)
#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_STOPBYPLAYINGID_OFFSET UNITYSDK_OFFSET(0xC763EB0)
#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO__CTOR_OFFSET UNITYSDK_OFFSET(0xC7649E0)
#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO__FINDCONFIG_OFFSET UNITYSDK_OFFSET(0xC763D70)
#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO__PLAYONENABLEAUDIOSTART_OFFSET UNITYSDK_OFFSET(0xC764930)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int ParticleSystemAudio_ParticleAudio_TypeDefinitionIndex = 14080;

	class ParticleSystemAudio_ParticleAudio : public ::System::Object
	{
	public:
		::ParticleEvent* ParticleEvent; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* Configs; // 0x18
		::System::Boolean bDoNotStop; // 0x20
		::System::Boolean needPlayEnableAudio; // 0x21
		::System::Boolean needPlayBronAudio; // 0x22
		::System::Boolean needPlayDiedAudio; // 0x23
		::System::Boolean needPlayStopAudio; // 0x24
		::System::Byte _padding0[0x3];
		::System::UInt32 playingIdForEnable; // 0x28
		::System::Byte _padding1[0x4];
		::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* _cachedPlayOnEnableAudioStart; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO__CTOR_OFFSET))(this);
		}

		::System::Void InitListener()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_INITLISTENER_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_ONENABLE_OFFSET))(this);
		}

		::System::Void StopAllAudio()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_STOPALLAUDIO_OFFSET))(this);
		}

		::miHoYo::HYG::Audio::ParticleSystemAudio_ParticleAudioConfig* _findConfig(::miHoYo::HYG::Audio::ParticleSystemAudio_ParticleEventType F001312809ED3B48)
		{
			return ((::miHoYo::HYG::Audio::ParticleSystemAudio_ParticleAudioConfig*(*)(::PVOID, ::miHoYo::HYG::Audio::ParticleSystemAudio_ParticleEventType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO__FINDCONFIG_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void StopByPlayingId(::System::UInt32 AD78B7B722314821)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_STOPBYPLAYINGID_OFFSET))(this, AD78B7B722314821);
		}

		::System::Void OnBron(::UnityEngine::ParticleSystem_Particle BE06697397A5DF46)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem_Particle))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_ONBRON_OFFSET))(this, BE06697397A5DF46);
		}

		::System::Void OnDied()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_ONDIED_OFFSET))(this);
		}

		::System::Void OnStop()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_ONSTOP_OFFSET))(this);
		}

		::System::Void PlaySfx(::miHoYo::HYG::Audio::ParticleSystemAudio_ParticleAudioConfig* F060E33C3417F783, ::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* BE338B5A0126E7A7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::ParticleSystemAudio_ParticleAudioConfig*, ::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_PLAYSFX_OFFSET))(this, F060E33C3417F783, BE338B5A0126E7A7);
		}

		::System::Void PlaySfxDelayed(::miHoYo::HYG::Audio::ParticleSystemAudio_ParticleAudioConfig* F060E33C3417F783, ::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* BE338B5A0126E7A7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::ParticleSystemAudio_ParticleAudioConfig*, ::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_PLAYSFXDELAYED_OFFSET))(this, F060E33C3417F783, BE338B5A0126E7A7);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_LATEUPDATE_OFFSET))(this);
		}

		::System::Void _playOnEnableAudioStart(::miHoYo::HYG::Audio::EventAsset* A2A9E93256950AF2)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO__PLAYONENABLEAUDIOSTART_OFFSET))(this, A2A9E93256950AF2);
		}
	};
}

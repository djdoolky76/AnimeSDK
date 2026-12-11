#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Audio/ParticleSystemAudio_ParticleEventType.h"
#include "unitysdk/UnityEngine/ParticleSystem_Particle.h"

namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Audio { class EventAsset; }
namespace miHoYo::HYG::Audio { class ParticleSystemAudio_ParticleAudioConfig; }

#define PARTICESYSTEMAUDIO_AWAKE_OFFSET UNITYSDK_OFFSET(0xB041B00)
#define PARTICESYSTEMAUDIO_FINDCONFIG_OFFSET UNITYSDK_OFFSET(0xB041E90)
#define PARTICESYSTEMAUDIO_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xB0414F0)
#define PARTICESYSTEMAUDIO_ONBRON_OFFSET UNITYSDK_OFFSET(0xB041FD0)
#define PARTICESYSTEMAUDIO_ONDIED_OFFSET UNITYSDK_OFFSET(0xB0420D0)
#define PARTICESYSTEMAUDIO_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB042170)
#define PARTICESYSTEMAUDIO_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB041170)
#define PARTICESYSTEMAUDIO_ONSTOP_OFFSET UNITYSDK_OFFSET(0xB042230)
#define PARTICESYSTEMAUDIO_PLAYSFX_OFFSET UNITYSDK_OFFSET(0xB041660)
#define PARTICESYSTEMAUDIO_STOPBYPLAYINGID_OFFSET UNITYSDK_OFFSET(0xB041230)
#define PARTICESYSTEMAUDIO__CTOR_OFFSET UNITYSDK_OFFSET(0xB0420B0)
#define PARTICESYSTEMAUDIO__LATEUPDATE_B__19_0_OFFSET UNITYSDK_OFFSET(0xB041AF0)

inline static constexpr unsigned int ParticeSystemAudio_TypeDefinitionIndex = 5999;

class ParticeSystemAudio : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* configs; // 0x20
	::miHoYo::HYG::Audio::ParticleSystemAudio_ParticleAudioConfig* enableAudio; // 0x28
	::miHoYo::HYG::Audio::ParticleSystemAudio_ParticleAudioConfig* bronAudio; // 0x30
	::miHoYo::HYG::Audio::ParticleSystemAudio_ParticleAudioConfig* diedAudio; // 0x38
	::miHoYo::HYG::Audio::ParticleSystemAudio_ParticleAudioConfig* stopAudio; // 0x40
	::System::Boolean needPlayEnableAudio; // 0x48
	::System::Boolean needPlayBronAudio; // 0x49
	::System::Boolean needPlayDiedAudio; // 0x4A
	::System::Boolean needPlayStopAudio; // 0x4B
	::System::Byte _padding0[0x4];
	::UnityEngine::GameObject* _root; // 0x50
	::System::UInt32 playingIdForEnable; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PARTICESYSTEMAUDIO__CTOR_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PARTICESYSTEMAUDIO_ONENABLE_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PARTICESYSTEMAUDIO_LATEUPDATE_OFFSET))(this);
	}

	::System::Void _LateUpdate_b__19_0(::miHoYo::HYG::Audio::EventAsset* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::EventAsset*))((::PBYTE)hIl2Cpp + PARTICESYSTEMAUDIO__LATEUPDATE_B__19_0_OFFSET))(this, F01894C7D94557FD);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PARTICESYSTEMAUDIO_AWAKE_OFFSET))(this);
	}

	::miHoYo::HYG::Audio::ParticleSystemAudio_ParticleAudioConfig* findConfig(::miHoYo::HYG::Audio::ParticleSystemAudio_ParticleEventType F001312809ED3B48)
	{
		return ((::miHoYo::HYG::Audio::ParticleSystemAudio_ParticleAudioConfig*(*)(::PVOID, ::miHoYo::HYG::Audio::ParticleSystemAudio_ParticleEventType))((::PBYTE)hIl2Cpp + PARTICESYSTEMAUDIO_FINDCONFIG_OFFSET))(this, F001312809ED3B48);
	}

	::System::Void OnBron(::UnityEngine::ParticleSystem_Particle BE06697397A5DF46)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::ParticleSystem_Particle))((::PBYTE)hIl2Cpp + PARTICESYSTEMAUDIO_ONBRON_OFFSET))(this, BE06697397A5DF46);
	}

	::System::Void PlaySfx(::miHoYo::HYG::Audio::ParticleSystemAudio_ParticleAudioConfig* F060E33C3417F783, ::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* BE338B5A0126E7A7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Audio::ParticleSystemAudio_ParticleAudioConfig*, ::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>*))((::PBYTE)hIl2Cpp + PARTICESYSTEMAUDIO_PLAYSFX_OFFSET))(this, F060E33C3417F783, BE338B5A0126E7A7);
	}

	::System::Void StopByPlayingId(::System::UInt32 AD78B7B722314821)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PARTICESYSTEMAUDIO_STOPBYPLAYINGID_OFFSET))(this, AD78B7B722314821);
	}

	::System::Void OnDied()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PARTICESYSTEMAUDIO_ONDIED_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PARTICESYSTEMAUDIO_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnStop()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PARTICESYSTEMAUDIO_ONSTOP_OFFSET))(this);
	}
};

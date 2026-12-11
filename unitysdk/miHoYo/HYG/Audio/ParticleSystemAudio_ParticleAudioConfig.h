#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Audio/ParticleSystemAudio_ParticleEventType.h"

#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIOCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC763D60)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int ParticleSystemAudio_ParticleAudioConfig_TypeDefinitionIndex = 14078;

	class ParticleSystemAudio_ParticleAudioConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::Audio::ParticleSystemAudio_ParticleEventType type; // 0x10
		::System::Single delay; // 0x14
		::System::UInt32 sfx; // 0x18
		::UnityEngine::Vector3 offset; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIOCONFIG__CTOR_OFFSET))(this);
		}
	};
}

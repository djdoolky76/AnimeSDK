#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Audio { class EventAsset; }
namespace miHoYo::HYG::Audio { class ParticleSystemAudio_ParticleAudio; }
namespace miHoYo::HYG::Audio { class ParticleSystemAudio_ParticleAudioConfig; }

#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_A1E07329A907A778_FE00EB95781F91DB_OFFSET UNITYSDK_OFFSET(0xC7649F0)
#define MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_A1E07329A907A778__CTOR_OFFSET UNITYSDK_OFFSET(0xC764920)

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int ParticleSystemAudio_ParticleAudio_A1E07329A907A778_TypeDefinitionIndex = 14079;

	class ParticleSystemAudio_ParticleAudio_A1E07329A907A778 : public ::System::Object
	{
	public:
		::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* BE338B5A0126E7A7; // 0x10
		::miHoYo::HYG::Audio::ParticleSystemAudio_ParticleAudio* BC616BB28EA26010; // 0x18
		::miHoYo::HYG::Audio::ParticleSystemAudio_ParticleAudioConfig* F060E33C3417F783; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_A1E07329A907A778__CTOR_OFFSET))(this);
		}

		::System::Void FE00EB95781F91DB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_PARTICLESYSTEMAUDIO_PARTICLEAUDIO_A1E07329A907A778_FE00EB95781F91DB_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ParticeSystemAudio;
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Audio { class EventAsset; }
namespace miHoYo::HYG::Audio { class ParticleSystemAudio_ParticleAudioConfig; }

#define PARTICESYSTEMAUDIO_F5E29AA80DF365AD_BAA680BE8F89B212_OFFSET UNITYSDK_OFFSET(0xB0422D0)
#define PARTICESYSTEMAUDIO_F5E29AA80DF365AD__CTOR_OFFSET UNITYSDK_OFFSET(0xB0420A0)

inline static constexpr unsigned int ParticeSystemAudio_F5E29AA80DF365AD_TypeDefinitionIndex = 5998;

class ParticeSystemAudio_F5E29AA80DF365AD : public ::System::Object
{
public:
	::ParticeSystemAudio* BC616BB28EA26010; // 0x10
	::System::Action_1<::miHoYo::HYG::Audio::EventAsset*>* BE338B5A0126E7A7; // 0x18
	::miHoYo::HYG::Audio::ParticleSystemAudio_ParticleAudioConfig* F060E33C3417F783; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PARTICESYSTEMAUDIO_F5E29AA80DF365AD__CTOR_OFFSET))(this);
	}

	::System::Void BAA680BE8F89B212()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PARTICESYSTEMAUDIO_F5E29AA80DF365AD_BAA680BE8F89B212_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_AUDIO_CONFIG_WWISEQUALITYTIERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAC3A580)

namespace miHoYo::HYG::Audio::Config
{
	inline static constexpr unsigned int WwiseQualityTierConfig_TypeDefinitionIndex = 4597;

	class WwiseQualityTierConfig : public ::System::Object
	{
	public:
		::System::UInt32 SamplesPerFrame; // 0x10
		::System::UInt32 SampleRate; // 0x14
		::System::UInt16 NumberOfRefillsInVoice; // 0x18
		::System::Byte _padding0[0x2];
		::System::UInt32 MaximumNumberOfPositioningPaths; // 0x1C
		::System::UInt16 GlobalVoiceInstancesLimit; // 0x20
		::System::Byte _padding1[0x2];
		::System::Single VolumeThresholdDB; // 0x24
		::System::UInt32 NumberOfPrimaryRays; // 0x28
		::System::UInt32 MaxReflectionOrder; // 0x2C
		::System::UInt32 MaxDiffractionOrder; // 0x30
		::System::UInt32 MaxDiffractionPaths; // 0x34
		::System::UInt32 DiffractionOnReflectionsOrder; // 0x38
		::System::UInt32 MaxSoundPropagationDepth; // 0x3C
		::System::UInt32 MaxEmitterRoomAuxSends; // 0x40
		::System::UInt32 LoadBalancingSpread; // 0x44
		::System::Single CPULimitPercentage; // 0x48
		::System::UInt32 MaxGlobalReflectionPaths; // 0x4C
		::System::Boolean EnableGeometricDiffraction; // 0x50
		::System::Boolean CalcEmitterVirtualPosition; // 0x51
		::System::Byte _padding2[0x2];
		::System::Single TargetAutoStreamBufferLengthMs; // 0x54
		::System::UInt32 MaxJobWorkersGeneric; // 0x58
		::System::UInt32 MaxJobWorkersAudioProcessing; // 0x5C
		::System::UInt32 MaxJobWorkersSpatialAudio; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUDIO_CONFIG_WWISEQUALITYTIERCONFIG__CTOR_OFFSET))(this);
		}
	};
}

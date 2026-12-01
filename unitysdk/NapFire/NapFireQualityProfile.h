#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireEmitterOptimizations.h"
#include "unitysdk/NapFire/NapFireShadowProjectionQuality.h"
#include "unitysdk/NapFire/NapFireVolumeSamplingMode.h"
#include "unitysdk/System/Object.h"

#define NAPFIRE_NAPFIREQUALITYPROFILE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D751630)

namespace NapFire
{
	inline static constexpr unsigned int NapFireQualityProfile_TypeDefinitionIndex = 18148;

	class NapFireQualityProfile : public ::System::Object
	{
	public:
		::System::Int32 IlluminationMaxSteps; // 0x10
		::System::Single ShadowResolution; // 0x14
		::System::Int32 LOD0Iterations; // 0x18
		::System::Single DownscaleFactor; // 0x1C
		::System::Int32 SimulationIterations; // 0x20
		::System::Int32 MaxGridResolution; // 0x24
		::System::Int32 MaxEffectParticles; // 0x28
		::System::Int32 MaxStepsPerFrame; // 0x2C
		::System::Int32 PressureSolveIterations; // 0x30
		::NapFire::NapFireShadowProjectionQuality ShadowProjectionQuality; // 0x34
		::System::Single ShadowStepSize; // 0x38
		::System::Int32 LOD2Iterations; // 0x3C
		::System::Int32 LOD1Iterations; // 0x40
		::System::Single IlluminationResolution; // 0x44
		::System::Int32 ShadowMaxSteps; // 0x48
		::System::Single RayMarchingStepSize; // 0x4C
		::System::Boolean UseNoSharpenAdvection; // 0x50
		::System::Boolean EnableFrustumCulling; // 0x51
		::System::Boolean EnableMainLightLighting; // 0x52
		::System::Boolean EnablePointLightShadows; // 0x53
		::System::Int32 PreIterations; // 0x54
		::NapFire::NapFireVolumeSamplingMode VolumeSampling; // 0x58
		::System::Single GridResolutionScale; // 0x5C
		::System::Single TemporalHistoryWeight; // 0x60
		::System::Single IlluminationStepSize; // 0x64
		::System::Boolean EnableMainLightShadows; // 0x68
		::System::Boolean PauseOffscreenLighting; // 0x69
		::System::Boolean EnableLighting; // 0x6A
		::System::Boolean EnableParticleRendering; // 0x6B
		::System::Boolean PauseOffscreenSimulation; // 0x6C
		::System::Boolean EnableDownscale; // 0x6D
		::System::Boolean EnableMultipleScattering; // 0x6E
		::System::Boolean EnablePointLightLighting; // 0x6F
		::System::Boolean EnableProjectedShadows; // 0x70
		::System::Boolean EnableDepthAwareUpscale; // 0x71
		::System::Byte _padding0[0x2];
		::NapFire::NapFireEmitterOptimizations EmitterOptimizations; // 0x74

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREQUALITYPROFILE__CTOR_OFFSET))(this);
		}
	};
}

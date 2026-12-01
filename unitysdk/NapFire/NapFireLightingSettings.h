#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NapFire/NapFireRenderMode.h"
#include "unitysdk/NapFire/NapFireShadowProjectionQuality.h"
#include "unitysdk/NapFire/NapFireVolumeNeeds.h"
#include "unitysdk/NapFire/NapFireVolumeSamplingMode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace NapFire { class NapFireQualityProfile; }
namespace UnityEngine { class Material; }

#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEDOWNSCALEFACTOR_OFFSET UNITYSDK_OFFSET(0x1D733690)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEENABLEDEPTHAWAREUPSCALE_OFFSET UNITYSDK_OFFSET(0x1D741900)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEENABLEDOWNSCALE_OFFSET UNITYSDK_OFFSET(0x1D733670)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEENABLELIGHTING_OFFSET UNITYSDK_OFFSET(0x1D741820)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEENABLEMAINLIGHTLIGHTING_OFFSET UNITYSDK_OFFSET(0x1D741840)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEENABLEMAINLIGHTSHADOWS_OFFSET UNITYSDK_OFFSET(0x1D741860)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEENABLEMULTIPLESCATTERING_OFFSET UNITYSDK_OFFSET(0x1D7418C0)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEENABLEPARTICLERENDERING_OFFSET UNITYSDK_OFFSET(0x1D7418E0)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEENABLEPOINTLIGHTLIGHTING_OFFSET UNITYSDK_OFFSET(0x1D741880)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEENABLEPOINTLIGHTSHADOWS_OFFSET UNITYSDK_OFFSET(0x1D7418A0)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEENABLEPROJECTEDSHADOWS_OFFSET UNITYSDK_OFFSET(0x1D733710)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEILLUMINATIONMAXSTEPS_OFFSET UNITYSDK_OFFSET(0x1D7419C0)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEILLUMINATIONRESOLUTION_OFFSET UNITYSDK_OFFSET(0x1D7336F0)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEILLUMINATIONSTEPSIZE_OFFSET UNITYSDK_OFFSET(0x1D7419A0)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEMAXEFFECTPARTICLES_OFFSET UNITYSDK_OFFSET(0x1D7419E0)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVERAYMARCHINGSTEPSIZE_OFFSET UNITYSDK_OFFSET(0x1D7336B0)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVESHADOWMAXSTEPS_OFFSET UNITYSDK_OFFSET(0x1D741980)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVESHADOWPROJECTIONQUALITYLEVEL_OFFSET UNITYSDK_OFFSET(0x1D733730)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVESHADOWRESOLUTION_OFFSET UNITYSDK_OFFSET(0x1D7336D0)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVESHADOWSTEPSIZE_OFFSET UNITYSDK_OFFSET(0x1D741960)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVETEMPORALHISTORYWEIGHT_OFFSET UNITYSDK_OFFSET(0x1D741940)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEVOLUMESAMPLING_OFFSET UNITYSDK_OFFSET(0x1D741920)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_FEATUREMASK_OFFSET UNITYSDK_OFFSET(0x1D7416C0)
#define NAPFIRE_NAPFIRELIGHTINGSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x1D741A20)

namespace NapFire
{
	inline static constexpr unsigned int NapFireLightingSettings_TypeDefinitionIndex = 18147;

	class NapFireLightingSettings : public ::System::Object
	{
	public:
		::NapFire::NapFireRenderMode RenderMode; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Material* CustomMaterial; // 0x18
		::System::Boolean OverrideNeeds; // 0x20
		::System::Byte _padding1[0x3];
		::NapFire::NapFireVolumeNeeds NeedsOverride; // 0x24
		::System::Boolean EnableLighting; // 0x28
		::System::Byte _padding2[0x3];
		::UnityEngine::Color UnlitColor; // 0x2C
		::System::Boolean EnableMainLightLighting; // 0x3C
		::System::Boolean EnableMainLightShadows; // 0x3D
		::System::Boolean EnablePointLightLighting; // 0x3E
		::System::Boolean EnablePointLightShadows; // 0x3F
		::System::Boolean EnableMultipleScattering; // 0x40
		::System::Boolean EnableFireEmission; // 0x41
		::System::Boolean EnableParticleRendering; // 0x42
		::System::Boolean EnableDepthAwareUpscale; // 0x43
		::System::Byte _padding3[0x4];
		::NapFire::NapFireQualityProfile* Managed; // 0x48
		::UnityEngine::Color AbsorptionColor; // 0x50
		::UnityEngine::Color ScatteringColor; // 0x60
		::UnityEngine::Color ShadowAbsorptionColor; // 0x70
		::System::Single ScatteringAttenuation; // 0x80
		::System::Single ScatteringContribution; // 0x84
		::System::Single IlluminationBrightness; // 0x88
		::System::Single IlluminationSoftness; // 0x8C
		::System::Single BlackBodyBrightness; // 0x90
		::UnityEngine::Color FireColor; // 0x94
		::System::Single ObjectShadowIntensity; // 0xA4
		::System::Single ShadowDistanceDecay; // 0xA8
		::System::Single ShadowIntensity; // 0xAC
		::System::Boolean ObjectPrimaryShadows; // 0xB0
		::System::Boolean ObjectIlluminationShadows; // 0xB1
		::System::Boolean EnableProjectedShadows; // 0xB2
		::System::Byte _padding4[0x1];
		::NapFire::NapFireShadowProjectionQuality ShadowProjectionQualityLevel; // 0xB4
		::System::Boolean EnableDownscale; // 0xB8
		::System::Byte _padding5[0x3];
		::System::Single DownscaleFactor; // 0xBC
		::NapFire::NapFireVolumeSamplingMode VolumeSampling; // 0xC0
		::System::Single TemporalHistoryWeight; // 0xC4
		::System::Single RayMarchingStepSize; // 0xC8
		::System::Boolean EnableEmptySkip; // 0xCC
		::System::Byte _padding6[0x3];
		::System::Single ShadowResolution; // 0xD0
		::System::Single ShadowStepSize; // 0xD4
		::System::Int32 ShadowMaxSteps; // 0xD8
		::System::Single IlluminationResolution; // 0xDC
		::System::Single IlluminationStepSize; // 0xE0
		::System::Int32 IlluminationMaxSteps; // 0xE4
		::System::Int32 MaxEffectParticles; // 0xE8
		::System::Int32 ParticleLifetime; // 0xEC
		::System::Single FadeCoefficient; // 0xF0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Int32 get_FeatureMask()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_FEATUREMASK_OFFSET))(this);
		}

		::System::Boolean get_EffectiveEnableDownscale()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEENABLEDOWNSCALE_OFFSET))(this);
		}

		::System::Single get_EffectiveDownscaleFactor()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEDOWNSCALEFACTOR_OFFSET))(this);
		}

		::System::Boolean get_EffectiveEnableDepthAwareUpscale()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEENABLEDEPTHAWAREUPSCALE_OFFSET))(this);
		}

		::NapFire::NapFireVolumeSamplingMode get_EffectiveVolumeSampling()
		{
			return ((::NapFire::NapFireVolumeSamplingMode(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEVOLUMESAMPLING_OFFSET))(this);
		}

		::System::Single get_EffectiveTemporalHistoryWeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVETEMPORALHISTORYWEIGHT_OFFSET))(this);
		}

		::System::Single get_EffectiveRayMarchingStepSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVERAYMARCHINGSTEPSIZE_OFFSET))(this);
		}

		::NapFire::NapFireShadowProjectionQuality get_EffectiveShadowProjectionQualityLevel()
		{
			return ((::NapFire::NapFireShadowProjectionQuality(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVESHADOWPROJECTIONQUALITYLEVEL_OFFSET))(this);
		}

		::System::Boolean get_EffectiveEnableParticleRendering()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEENABLEPARTICLERENDERING_OFFSET))(this);
		}

		::System::Boolean get_EffectiveEnableProjectedShadows()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEENABLEPROJECTEDSHADOWS_OFFSET))(this);
		}

		::System::Boolean get_EffectiveEnableLighting()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEENABLELIGHTING_OFFSET))(this);
		}

		::System::Boolean get_EffectiveEnableMainLightLighting()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEENABLEMAINLIGHTLIGHTING_OFFSET))(this);
		}

		::System::Boolean get_EffectiveEnableMainLightShadows()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEENABLEMAINLIGHTSHADOWS_OFFSET))(this);
		}

		::System::Boolean get_EffectiveEnablePointLightLighting()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEENABLEPOINTLIGHTLIGHTING_OFFSET))(this);
		}

		::System::Boolean get_EffectiveEnablePointLightShadows()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEENABLEPOINTLIGHTSHADOWS_OFFSET))(this);
		}

		::System::Boolean get_EffectiveEnableMultipleScattering()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEENABLEMULTIPLESCATTERING_OFFSET))(this);
		}

		::System::Single get_EffectiveShadowResolution()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVESHADOWRESOLUTION_OFFSET))(this);
		}

		::System::Single get_EffectiveShadowStepSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVESHADOWSTEPSIZE_OFFSET))(this);
		}

		::System::Int32 get_EffectiveShadowMaxSteps()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVESHADOWMAXSTEPS_OFFSET))(this);
		}

		::System::Single get_EffectiveIlluminationResolution()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEILLUMINATIONRESOLUTION_OFFSET))(this);
		}

		::System::Single get_EffectiveIlluminationStepSize()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEILLUMINATIONSTEPSIZE_OFFSET))(this);
		}

		::System::Int32 get_EffectiveIlluminationMaxSteps()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEILLUMINATIONMAXSTEPS_OFFSET))(this);
		}

		::System::Int32 get_EffectiveMaxEffectParticles()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIRELIGHTINGSETTINGS_GET_EFFECTIVEMAXEFFECTPARTICLES_OFFSET))(this);
		}
	};
}

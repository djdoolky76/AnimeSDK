#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessVolumeComponent.h"

class SkyRenderResolutionParameter;
namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }
namespace UnityEngine::Rendering { class CubemapParameter; }
namespace UnityEngine::Rendering { class FloatParameter; }
namespace UnityEngine::Rendering { class GradientParameter; }
namespace UnityEngine::Rendering { class MinFloatParameter; }
namespace UnityEngine::Rendering { class TextureParameter; }

#define SKY_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E1A1D0)
#define SKY__CTOR_OFFSET UNITYSDK_OFFSET(0x14E18AA0)

inline static constexpr unsigned int Sky_TypeDefinitionIndex = 47864;

class Sky : public ::CustomPostProcessVolumeComponent
{
public:
	::UnityEngine::Rendering::BoolParameter* enabled; // 0x38
	::SkyRenderResolutionParameter* resolution; // 0x40
	::UnityEngine::Rendering::FloatParameter* frontAndBackBlendFactor; // 0x48
	::UnityEngine::Rendering::ClampedFloatParameter* bottomColorHeight; // 0x50
	::UnityEngine::Rendering::ClampedFloatParameter* bottomHeightPower; // 0x58
	::UnityEngine::Rendering::ColorParameter* bottomFrontColor; // 0x60
	::UnityEngine::Rendering::ColorParameter* bottomBackColor; // 0x68
	::UnityEngine::Rendering::ColorParameter* topFrontColor; // 0x70
	::UnityEngine::Rendering::ColorParameter* topBackColor; // 0x78
	::UnityEngine::Rendering::ClampedFloatParameter* skyHaloHeight; // 0x80
	::UnityEngine::Rendering::ClampedFloatParameter* skyHaloHeightMainLight; // 0x88
	::UnityEngine::Rendering::FloatParameter* skyHaloRangePowerMainLight; // 0x90
	::UnityEngine::Rendering::ClampedFloatParameter* skyHaloHeightPower; // 0x98
	::UnityEngine::Rendering::ColorParameter* skyHaloColor; // 0xA0
	::UnityEngine::Rendering::ColorParameter* skyHaloColor2; // 0xA8
	::UnityEngine::Rendering::ClampedFloatParameter* skyHaloHeightMainLight2; // 0xB0
	::UnityEngine::Rendering::ClampedFloatParameter* skyHaloHeightPower2; // 0xB8
	::UnityEngine::Rendering::ColorParameter* skyHaloColor3; // 0xC0
	::UnityEngine::Rendering::BoolParameter* useGradient; // 0xC8
	::UnityEngine::Rendering::GradientParameter* skyColor; // 0xD0
	::UnityEngine::Rendering::ClampedFloatParameter* sunGlareRange; // 0xD8
	::UnityEngine::Rendering::ClampedFloatParameter* sunGlareRange2; // 0xE0
	::UnityEngine::Rendering::ColorParameter* sunGlareColor; // 0xE8
	::UnityEngine::Rendering::ColorParameter* sunColor; // 0xF0
	::UnityEngine::Rendering::ClampedFloatParameter* sunDiscSize; // 0xF8
	::UnityEngine::Rendering::ClampedFloatParameter* sunEdgeSmooth; // 0x100
	::UnityEngine::Rendering::ColorParameter* sunHaloColor; // 0x108
	::UnityEngine::Rendering::ClampedFloatParameter* sunHaloSize; // 0x110
	::UnityEngine::Rendering::ColorParameter* moonColor; // 0x118
	::UnityEngine::Rendering::ClampedFloatParameter* moonDiscSize; // 0x120
	::UnityEngine::Rendering::ClampedFloatParameter* moonEdgeSmooth; // 0x128
	::UnityEngine::Rendering::ColorParameter* moonHaloColor; // 0x130
	::UnityEngine::Rendering::ClampedFloatParameter* moonHaloSize; // 0x138
	::UnityEngine::Rendering::TextureParameter* moonTexture; // 0x140
	::UnityEngine::Rendering::BoolParameter* useStars; // 0x148
	::UnityEngine::Rendering::MinFloatParameter* intensity; // 0x150
	::UnityEngine::Rendering::ClampedFloatParameter* density; // 0x158
	::UnityEngine::Rendering::ClampedFloatParameter* size; // 0x160
	::UnityEngine::Rendering::ClampedFloatParameter* flicker; // 0x168
	::UnityEngine::Rendering::GradientParameter* color; // 0x170
	::UnityEngine::Rendering::BoolParameter* useStarMask; // 0x178
	::UnityEngine::Rendering::CubemapParameter* starMask; // 0x180
	::UnityEngine::Rendering::FloatParameter* starMaskIntensity; // 0x188
	::UnityEngine::Rendering::BoolParameter* useLongExposure; // 0x190
	::UnityEngine::Rendering::ClampedFloatParameter* luminanceLimit; // 0x198
	::UnityEngine::Rendering::BoolParameter* forceRenderHDRISun; // 0x1A0
	::UnityEngine::Rendering::ClampedFloatParameter* hdriSunDiscSize; // 0x1A8
	::UnityEngine::Rendering::ClampedFloatParameter* hdriSunIntensityScale; // 0x1B0
	::UnityEngine::Rendering::ClampedFloatParameter* bottomColorHeight_RP; // 0x1B8
	::UnityEngine::Rendering::ClampedFloatParameter* bottomHeightPower_RP; // 0x1C0
	::UnityEngine::Rendering::ClampedFloatParameter* skyIntensity_RP; // 0x1C8
	::UnityEngine::Rendering::ColorParameter* topColor_RP; // 0x1D0
	::UnityEngine::Rendering::ColorParameter* bottomColor_RP; // 0x1D8
	::UnityEngine::Rendering::ColorParameter* skyHalo_RP; // 0x1E0
	::UnityEngine::Rendering::ColorParameter* sunHalo_RP; // 0x1E8
	::UnityEngine::Rendering::FloatParameter* sunHaloRange_RP; // 0x1F0
	::UnityEngine::Rendering::FloatParameter* sunHaloRangeFalloff_RP; // 0x1F8
	::UnityEngine::Rendering::BoolParameter* useCameraTargetAsCenter; // 0x200
	::UnityEngine::Rendering::BoolParameter* fogInSpace; // 0x208
	::UnityEngine::Rendering::BoolParameter* fogMinimap; // 0x210
	::UnityEngine::Rendering::BoolParameter* fogHeightAttenuation; // 0x218
	::UnityEngine::Rendering::ClampedFloatParameter* fogDensity; // 0x220
	::UnityEngine::Rendering::ClampedFloatParameter* skyboxFogIntensity; // 0x228
	::UnityEngine::Rendering::ClampedFloatParameter* scatteringCoef; // 0x230
	::UnityEngine::Rendering::ClampedFloatParameter* absorptionCoef; // 0x238
	::UnityEngine::Rendering::MinFloatParameter* densityFadeDistance; // 0x240
	::UnityEngine::Rendering::MinFloatParameter* densityFadeDistanceSoft; // 0x248
	::UnityEngine::Rendering::FloatParameter* baseHeight; // 0x250
	::UnityEngine::Rendering::ClampedFloatParameter* heightFalloff; // 0x258
	::UnityEngine::Rendering::ColorParameter* fogColor0; // 0x260
	::UnityEngine::Rendering::MinFloatParameter* fogDistance0; // 0x268
	::UnityEngine::Rendering::ColorParameter* fogColor1; // 0x270
	::UnityEngine::Rendering::MinFloatParameter* fogDistance1; // 0x278
	::UnityEngine::Rendering::ColorParameter* fogColor2; // 0x280
	::UnityEngine::Rendering::MinFloatParameter* fogDistance2; // 0x288
	::UnityEngine::Rendering::ColorParameter* heightFogColor; // 0x290
	::UnityEngine::Rendering::ColorParameter* fogSunColor; // 0x298
	::UnityEngine::Rendering::ClampedFloatParameter* anisotropy; // 0x2A0
	::UnityEngine::Rendering::FloatParameter* minimapFogZPos; // 0x2A8
	::UnityEngine::Rendering::FloatParameter* minimapFogZFalloff; // 0x2B0
	::UnityEngine::Rendering::MinFloatParameter* atmoFogDensity; // 0x2B8
	::UnityEngine::Rendering::FloatParameter* atmoFogBaseHeight; // 0x2C0
	::UnityEngine::Rendering::MinFloatParameter* atmoFogHeight; // 0x2C8
	::UnityEngine::Rendering::ClampedFloatParameter* atmoLitAnisoPhase; // 0x2D0
	::UnityEngine::Rendering::ColorParameter* atmoFogLitColor; // 0x2D8
	::UnityEngine::Rendering::MinFloatParameter* atmoFogLitStrength; // 0x2E0
	::UnityEngine::Rendering::ColorParameter* atmoFogForwardLighting; // 0x2E8
	::UnityEngine::Rendering::ColorParameter* atmoFogBackLighting; // 0x2F0
	::UnityEngine::Rendering::FloatParameter* atmoFogCameraDensityMaskRadius; // 0x2F8
	::UnityEngine::Rendering::FloatParameter* atmoFogCameraDensityMaskBlendDistance; // 0x300
	::UnityEngine::Rendering::FloatParameter* atmoFogBalance; // 0x308

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SKY__CTOR_OFFSET))(this);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SKY_ISACTIVE_OFFSET))(this);
	}
};

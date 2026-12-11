#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessVolumeComponent.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

class QualityLevelParameter;
class VolumeNoiseParameter;
class VolumetricFogModeParameter;
namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ClampedIntParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }
namespace UnityEngine::Rendering { class FloatParameter; }
namespace UnityEngine::Rendering { class FloatRangeParameter; }
namespace UnityEngine::Rendering { class GradientParameter; }
namespace UnityEngine::Rendering { class MinFloatParameter; }
namespace UnityEngine::Rendering { class NoInterpClampedIntParameter; }
namespace UnityEngine::Rendering { class NoInterpMinIntParameter; }
namespace UnityEngine::Rendering { class Texture2DParameter; }
namespace UnityEngine::Rendering { class Texture3DParameter; }
namespace UnityEngine::Rendering { class Vector3Parameter; }

#define VOLUMETRICFOG_GETCELLSIZE_OFFSET UNITYSDK_OFFSET(0x14E8A280)
#define VOLUMETRICFOG_GETVOLUMESIZE_OFFSET UNITYSDK_OFFSET(0x14E8A330)
#define VOLUMETRICFOG_GET_ESTIMATEDVRAM_OFFSET UNITYSDK_OFFSET(0x14E8A2C0)
#define VOLUMETRICFOG_GET_VOLUMESIZE_OFFSET UNITYSDK_OFFSET(0x14E8A190)
#define VOLUMETRICFOG_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E8A110)
#define VOLUMETRICFOG_ISTILECOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x14E8A180)
#define VOLUMETRICFOG__CTOR_OFFSET UNITYSDK_OFFSET(0x14E89680)

inline static constexpr unsigned int VolumetricFog_TypeDefinitionIndex = 48174;

class VolumetricFog : public ::CustomPostProcessVolumeComponent
{
public:
	::VolumetricFogModeParameter* mode; // 0x38
	::QualityLevelParameter* qualityLevel; // 0x40
	::UnityEngine::Rendering::NoInterpMinIntParameter* gridPixelSize; // 0x48
	::UnityEngine::Rendering::NoInterpClampedIntParameter* gridSizeZ; // 0x50
	::UnityEngine::Vector3Int volumeSize; // 0x58
	::System::Byte _padding0[0x4];
	::UnityEngine::Rendering::ClampedFloatParameter* densityModifMult; // 0x68
	::UnityEngine::Rendering::MinFloatParameter* densityModifPow; // 0x70
	::UnityEngine::Rendering::MinFloatParameter* densityModifDistance; // 0x78
	::UnityEngine::Rendering::MinFloatParameter* startDistanceVolumetric; // 0x80
	::UnityEngine::Rendering::MinFloatParameter* maxDistanceVolumetric; // 0x88
	::UnityEngine::Rendering::MinFloatParameter* depthRatio; // 0x90
	::UnityEngine::Rendering::ClampedFloatParameter* temporalAALighting; // 0x98
	::UnityEngine::Rendering::ClampedFloatParameter* temporalAAMedia; // 0xA0
	::UnityEngine::Rendering::MinFloatParameter* fogDensity; // 0xA8
	::UnityEngine::Rendering::ClampedFloatParameter* anisotropy; // 0xB0
	::UnityEngine::Rendering::MinFloatParameter* lightIntensity; // 0xB8
	::UnityEngine::Rendering::MinFloatParameter* densityInLight; // 0xC0
	::UnityEngine::Rendering::MinFloatParameter* densityInShadow; // 0xC8
	::UnityEngine::Rendering::BoolParameter* overrideDefaultMaxLightDistance; // 0xD0
	::UnityEngine::Rendering::MinFloatParameter* maxLightDistance; // 0xD8
	::UnityEngine::Rendering::FloatParameter* baseHeight; // 0xE0
	::UnityEngine::Rendering::MinFloatParameter* attenuationBoundarySize; // 0xE8
	::UnityEngine::Rendering::BoolParameter* upsideDownAttenuation; // 0xF0
	::UnityEngine::Rendering::ColorParameter* litColor; // 0xF8
	::UnityEngine::Rendering::ColorParameter* shadowedColor; // 0x100
	::UnityEngine::Rendering::ColorParameter* emitColor; // 0x108
	::UnityEngine::Rendering::Texture2DParameter* colorRamp; // 0x110
	::UnityEngine::Rendering::GradientParameter* colorRampGradient; // 0x118
	::UnityEngine::Rendering::FloatParameter* colorRampId; // 0x120
	::UnityEngine::Rendering::ClampedFloatParameter* colorInfluence; // 0x128
	::UnityEngine::Rendering::ColorParameter* directionalForward; // 0x130
	::UnityEngine::Rendering::ColorParameter* directionalBack; // 0x138
	::UnityEngine::Rendering::FloatParameter* directionalRatio; // 0x140
	::UnityEngine::Rendering::Texture3DParameter* noiseTexture; // 0x148
	::UnityEngine::Rendering::ClampedIntParameter* octaves; // 0x150
	::UnityEngine::Rendering::ClampedFloatParameter* lacunarity; // 0x158
	::UnityEngine::Rendering::ClampedFloatParameter* gain; // 0x160
	::UnityEngine::Rendering::MinFloatParameter* noiseTiling; // 0x168
	::UnityEngine::Rendering::Vector3Parameter* noiseWindSpeed; // 0x170
	::UnityEngine::Rendering::FloatRangeParameter* noiseMap; // 0x178
	::VolumeNoiseParameter* volumeNoise; // 0x180
	::UnityEngine::Rendering::BoolParameter* useCameraDensityMask; // 0x188
	::UnityEngine::Rendering::FloatParameter* cameraDensityMaskRadius; // 0x190
	::UnityEngine::Rendering::FloatParameter* cameraDensityMaskBlendDistance; // 0x198
	::UnityEngine::Rendering::ClampedFloatParameter* cameraDensityMaskDensityMultiplier; // 0x1A0
	::UnityEngine::Rendering::BoolParameter* sampleShadowmap; // 0x1A8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOG__CTOR_OFFSET))(this);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOG_ISACTIVE_OFFSET))(this);
	}

	::System::Boolean IsTileCompatible()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOG_ISTILECOMPATIBLE_OFFSET))(this);
	}

	::UnityEngine::Vector3Int get_VolumeSize()
	{
		return ((::UnityEngine::Vector3Int(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOG_GET_VOLUMESIZE_OFFSET))(this);
	}

	::UnityEngine::Vector3 GetCellSize(::UnityEngine::Vector3 B9932FF6223EC4C5)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VOLUMETRICFOG_GETCELLSIZE_OFFSET))(this, B9932FF6223EC4C5);
	}

	::System::Single get_EstimatedVram()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + VOLUMETRICFOG_GET_ESTIMATEDVRAM_OFFSET))(this);
	}

	::UnityEngine::Vector3Int GetVolumeSize(::UnityEngine::Vector2Int A8EAC24C9946837F)
	{
		return ((::UnityEngine::Vector3Int(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + VOLUMETRICFOG_GETVOLUMESIZE_OFFSET))(this, A8EAC24C9946837F);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ClampedIntParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }
namespace UnityEngine::Rendering { class MinFloatParameter; }
namespace UnityEngine::Rendering { class TextureParameter; }
namespace UnityEngine::Rendering::Universal { class DownscaleParameter; }

#define UNITYENGINE_RENDERING_UNIVERSAL_BLOOM_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14EFF2D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BLOOM_ISTILECOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x14EFF2C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BLOOM__CTOR_OFFSET UNITYSDK_OFFSET(0x14EFF310)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int Bloom_TypeDefinitionIndex = 48403;

	class Bloom : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::UnityEngine::Rendering::ClampedIntParameter* skipIterations; // 0x38
		::UnityEngine::Rendering::MinFloatParameter* threshold; // 0x40
		::UnityEngine::Rendering::MinFloatParameter* intensity; // 0x48
		::UnityEngine::Rendering::ClampedFloatParameter* scatter; // 0x50
		::UnityEngine::Rendering::MinFloatParameter* clamp; // 0x58
		::UnityEngine::Rendering::ColorParameter* tint; // 0x60
		::UnityEngine::Rendering::BoolParameter* highQualityFiltering; // 0x68
		::UnityEngine::Rendering::Universal::DownscaleParameter* downscale; // 0x70
		::UnityEngine::Rendering::ClampedIntParameter* maxIterations; // 0x78
		::UnityEngine::Rendering::TextureParameter* dirtTexture; // 0x80
		::UnityEngine::Rendering::MinFloatParameter* dirtIntensity; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BLOOM__CTOR_OFFSET))(this);
		}

		::System::Boolean IsTileCompatible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BLOOM_ISTILECOMPATIBLE_OFFSET))(this);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BLOOM_ISACTIVE_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace UnityEngine::Rendering { class TextureCurveParameter; }

#define UNITYENGINE_RENDERING_UNIVERSAL_COLORCURVES_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E1B5C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_COLORCURVES_ISTILECOMPATIBLE_OFFSET UNITYSDK_OFFSET(0x14E1B5B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_COLORCURVES__CTOR_OFFSET UNITYSDK_OFFSET(0x14E1B5D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ColorCurves_TypeDefinitionIndex = 47869;

	class ColorCurves : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::UnityEngine::Rendering::TextureCurveParameter* master; // 0x38
		::UnityEngine::Rendering::TextureCurveParameter* red; // 0x40
		::UnityEngine::Rendering::TextureCurveParameter* green; // 0x48
		::UnityEngine::Rendering::TextureCurveParameter* blue; // 0x50
		::UnityEngine::Rendering::TextureCurveParameter* hueVsHue; // 0x58
		::UnityEngine::Rendering::TextureCurveParameter* hueVsSat; // 0x60
		::UnityEngine::Rendering::TextureCurveParameter* satVsSat; // 0x68
		::UnityEngine::Rendering::TextureCurveParameter* lumVsSat; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COLORCURVES__CTOR_OFFSET))(this);
		}

		::System::Boolean IsTileCompatible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COLORCURVES_ISTILECOMPATIBLE_OFFSET))(this);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_COLORCURVES_ISACTIVE_OFFSET))(this);
		}
	};
}

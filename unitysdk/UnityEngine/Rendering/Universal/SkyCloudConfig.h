#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Texture; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SKYCLOUDCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1E470700)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SkyCloudConfig_TypeDefinitionIndex = 27665;

	class SkyCloudConfig : public ::System::Object
	{
	public:
		::UnityEngine::Gradient* cloudColorRamp; // 0x10
		::UnityEngine::Color CloudPhaseColor; // 0x18
		::System::Single cloudPhaseG; // 0x28
		::System::Single cloudScatteringIntensity; // 0x2C
		::System::Single cloudDistortIntensity; // 0x30
		::System::Single lowCloudVerticalFade; // 0x34
		::System::Single horizonFade; // 0x38
		::System::Single cloudOffsetY; // 0x3C
		::System::Single cloudBaseRot; // 0x40
		::System::Single cloudRotSpeed; // 0x44
		::UnityEngine::Color highCloudColor; // 0x48
		::System::Single highCloudIntensity0; // 0x58
		::System::Single highCloudIntensity1; // 0x5C
		::System::Single highCloudIntensity2; // 0x60
		::System::Single highCloudHeight; // 0x64
		::System::Single cloudMoveSpeed; // 0x68
		::System::Boolean lowCloudTextureIsCubeMap; // 0x6C
		::System::Boolean lowCloudFillDome; // 0x6D
		::System::Byte _padding0[0x2];
		::UnityEngine::Texture* lowCloudTexture; // 0x70
		::UnityEngine::Texture* highCloudTexture; // 0x78
		::UnityEngine::Texture* cloudDistortMap; // 0x80
		::System::Boolean enableVideoSkybox; // 0x88
		::System::Byte _padding1[0x7];
		::System::String* videoSkyboxPath; // 0x90
		::System::Single videoSkyboxRotSpeed; // 0x98
		::System::Single videoSkyboxArcStrength; // 0x9C
		::System::Single videoSkyboxBrightness; // 0xA0
		::System::Boolean videoSkyboxColorRemap; // 0xA4
		::System::Boolean overrideSkyCloudEarthArc; // 0xA5
		::System::Boolean lowEarthEnabled; // 0xA6
		::System::Byte _padding2[0x1];
		::UnityEngine::Texture* lowEarthTexture; // 0xA8
		::System::Single lowEarthAlpha; // 0xB0
		::System::Single lowEarthUvScale; // 0xB4
		::System::Single lowEarthPerspectiveTiling; // 0xB8
		::UnityEngine::Vector2 lowEarthUvOffset; // 0xBC
		::System::Single lowEarthCurvature; // 0xC4
		::System::Single lowEarthHorizonStart; // 0xC8
		::System::Single lowEarthHorizonFade; // 0xCC
		::UnityEngine::Color lowEarthTint; // 0xD0
		::UnityEngine::Color lowEarthFogColor; // 0xE0
		::System::Single lowEarthRimWidth; // 0xF0
		::UnityEngine::Color lowEarthRimColor; // 0xF4
		::System::Single lowEarthRimPower; // 0x104

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SKYCLOUDCONFIG__CTOR_OFFSET))(this);
		}
	};
}

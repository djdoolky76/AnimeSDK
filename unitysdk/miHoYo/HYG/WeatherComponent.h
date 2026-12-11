#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

class B863B02AA4A9BB97;
class E5037F488A0E4C2D;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace miHoYo::HYG { class EnvironmentAnimationCurveParameter; }
namespace miHoYo::HYG { class EnvironmentBoolParameter; }
namespace miHoYo::HYG { class EnvironmentClampedFloatParameter; }
namespace miHoYo::HYG { class EnvironmentLwguiGradientParameter; }

#define MIHOYO_HYG_WEATHERCOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xA1E13D0)
#define MIHOYO_HYG_WEATHERCOMPONENT_COLLECTPARAMETER_OFFSET UNITYSDK_OFFSET(0xA1E37D0)
#define MIHOYO_HYG_WEATHERCOMPONENT_GETPARAMETERBYNAME_OFFSET UNITYSDK_OFFSET(0xA1E3620)
#define MIHOYO_HYG_WEATHERCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0xA1E1330)
#define MIHOYO_HYG_WEATHERCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET UNITYSDK_OFFSET(0xA1E3730)
#define MIHOYO_HYG_WEATHERCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xA1DF510)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WeatherComponent_TypeDefinitionIndex = 24145;

	class WeatherComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::miHoYo::HYG::EnvironmentBoolParameter* enableRain; // 0x38
		::miHoYo::HYG::EnvironmentClampedFloatParameter* rainWetness; // 0x40
		::miHoYo::HYG::EnvironmentClampedFloatParameter* rainDropDensity; // 0x48
		::miHoYo::HYG::EnvironmentBoolParameter* enableGlassRain; // 0x50
		::miHoYo::HYG::EnvironmentClampedFloatParameter* planetSilhouetteFade; // 0x58
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer1MaterialTop; // 0x60
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer1MaterialHorizon; // 0x68
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer1MaterialSoftness; // 0x70
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* cloudLayer1MaterialTransmissionColor; // 0x78
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer1VertexDisplacementScale; // 0x80
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer1ParallaxScale; // 0x88
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer1DarkCloudIntensity; // 0x90
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer1DensityAdd; // 0x98
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer1AreaMultiply; // 0xA0
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* cloudLayer1MaterialTransmissionPower; // 0xA8
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* cloudLayer1MaterialExtinctionColor; // 0xB0
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* cloudLayer1MaterialFadeOut; // 0xB8
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer1HeightGradientPower; // 0xC0
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer1ShapeBlend; // 0xC8
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer1MaskLerp; // 0xD0
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer1EdgeLightBlend; // 0xD8
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* cloudLayer1EdgeLightColor; // 0xE0
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer2MaterialTop; // 0xE8
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer2MaterialHorizon; // 0xF0
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer2MaterialSoftness; // 0xF8
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* cloudLayer2MaterialTransmissionColor; // 0x100
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer2VertexDisplacementScale; // 0x108
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer2ParallaxScale; // 0x110
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer2DarkCloudIntensity; // 0x118
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer2DensityAdd; // 0x120
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer2AreaMultiply; // 0x128
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* cloudLayer2MaterialTransmissionPower; // 0x130
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* cloudLayer2MaterialExtinctionColor; // 0x138
		::miHoYo::HYG::EnvironmentAnimationCurveParameter* cloudLayer2MaterialFadeOut; // 0x140
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer2HeightGradientPower; // 0x148
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer2ShapeBlend; // 0x150
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer2MaskLerp; // 0x158
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudLayer2EdgeLightBlend; // 0x160
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* cloudLayer2EdgeLightColor; // 0x168
		::miHoYo::HYG::EnvironmentClampedFloatParameter* skyShadowSoftness; // 0x170
		::miHoYo::HYG::EnvironmentClampedFloatParameter* skyShadowArea; // 0x178
		::miHoYo::HYG::EnvironmentClampedFloatParameter* skyShadowIntensity; // 0x180
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudShadowShapeChangeSpeed; // 0x188
		::miHoYo::HYG::EnvironmentClampedFloatParameter* cloudShadowFactorScale; // 0x190
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* overrideLightColor; // 0x198
		::UnityEngine::Rendering::ClampedFloatParameter* lightColorLerp; // 0x1A0
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* overrideCharacterLightColor; // 0x1A8
		::UnityEngine::Rendering::ClampedFloatParameter* characterLightColorLerp; // 0x1B0
		::miHoYo::HYG::EnvironmentClampedFloatParameter* vidleAnimSpeed; // 0x1B8
		::miHoYo::HYG::EnvironmentClampedFloatParameter* windOffsetSpeed; // 0x1C0
		::miHoYo::HYG::EnvironmentClampedFloatParameter* windCookieSpeed; // 0x1C8
		::miHoYo::HYG::EnvironmentClampedFloatParameter* grassWindUVOffsetSpeed; // 0x1D0
		::miHoYo::HYG::EnvironmentClampedFloatParameter* grassWindStrengthFactor; // 0x1D8
		::miHoYo::HYG::EnvironmentClampedFloatParameter* riverWaterOvercast; // 0x1E0
		::miHoYo::HYG::EnvironmentBoolParameter* enableMeteorShower; // 0x1E8
		::miHoYo::HYG::EnvironmentBoolParameter* enableMeteorShowerBig; // 0x1F0
		::miHoYo::HYG::EnvironmentBoolParameter* enableAurora; // 0x1F8
		::miHoYo::HYG::EnvironmentBoolParameter* enableIridescence; // 0x200
		::miHoYo::HYG::EnvironmentBoolParameter* enableWindLine; // 0x208
		::miHoYo::HYG::EnvironmentBoolParameter* enableWind; // 0x210
		::miHoYo::HYG::EnvironmentBoolParameter* enableSnow; // 0x218
		::miHoYo::HYG::EnvironmentClampedFloatParameter* snowDensity; // 0x220
		::miHoYo::HYG::EnvironmentClampedFloatParameter* snowCoverage; // 0x228
		::miHoYo::HYG::EnvironmentClampedFloatParameter* snowThreshold; // 0x230
		::miHoYo::HYG::EnvironmentClampedFloatParameter* snowEdgeWidth; // 0x238
		::miHoYo::HYG::EnvironmentClampedFloatParameter* snowEdgeInnerAOWidth; // 0x240
		::miHoYo::HYG::EnvironmentClampedFloatParameter* snowEdgeInnerAO; // 0x248
		::miHoYo::HYG::EnvironmentClampedFloatParameter* snowEdgeOuterAOWidth; // 0x250
		::miHoYo::HYG::EnvironmentClampedFloatParameter* snowEdgeOuterAO; // 0x258
		::miHoYo::HYG::EnvironmentClampedFloatParameter* snowNoiseIntensity; // 0x260
		::miHoYo::HYG::EnvironmentClampedFloatParameter* snowNoiseUpAttenuation; // 0x268
		::miHoYo::HYG::EnvironmentClampedFloatParameter* snowNoiseTilling; // 0x270
		::miHoYo::HYG::EnvironmentClampedFloatParameter* snowRoughness; // 0x278
		::miHoYo::HYG::EnvironmentClampedFloatParameter* snowSpecular; // 0x280
		::miHoYo::HYG::EnvironmentClampedFloatParameter* snowDetailNormalNoiseIntensity; // 0x288
		::miHoYo::HYG::EnvironmentClampedFloatParameter* snowDetailNormalNoiseTilling; // 0x290
		::miHoYo::HYG::EnvironmentClampedFloatParameter* snowDetailNormalNoiseTillingRandomFactor; // 0x298
		::miHoYo::HYG::EnvironmentClampedFloatParameter* grassSnowCoverage; // 0x2A0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::B863B02AA4A9BB97*>* _collectParameterDict; // 0x2A8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Type* GetRealTimeComponentType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET))(this);
		}

		::System::Void Apply(::System::Single F32B5A696E754341, ::E5037F488A0E4C2D* A213C87B1415FEB1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::E5037F488A0E4C2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERCOMPONENT_APPLY_OFFSET))(this, F32B5A696E754341, A213C87B1415FEB1);
		}

		::B863B02AA4A9BB97* GetParameterByName(::System::String* FCBF7C20B6338A31)
		{
			return ((::B863B02AA4A9BB97*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERCOMPONENT_GETPARAMETERBYNAME_OFFSET))(this, FCBF7C20B6338A31);
		}

		::UnityEngine::Rendering::VolumeComponent* TakeRealTimeComponent()
		{
			return ((::UnityEngine::Rendering::VolumeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET))(this);
		}

		::System::Void CollectParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERCOMPONENT_COLLECTPARAMETER_OFFSET))(this);
		}
	};
}

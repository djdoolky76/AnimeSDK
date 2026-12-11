#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

class B863B02AA4A9BB97;
class E5037F488A0E4C2D;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class ESAnimationCurveParameter; }
namespace miHoYo::HYG { class ESBoolParameter; }
namespace miHoYo::HYG { class ESClampedFloatParameter; }
namespace miHoYo::HYG { class ESFloatParameter; }
namespace miHoYo::HYG { class ESLwguiGradientParameter; }
namespace miHoYo::HYG { class EnvironmentLwguiGradientParameter; }

#define MIHOYO_HYG_SHADERPROPERTYCOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xB7FD030)
#define MIHOYO_HYG_SHADERPROPERTYCOMPONENT_COLLECTPARAMETER_OFFSET UNITYSDK_OFFSET(0xB7FF610)
#define MIHOYO_HYG_SHADERPROPERTYCOMPONENT_GETPARAMETERBYNAME_OFFSET UNITYSDK_OFFSET(0xB7FFC60)
#define MIHOYO_HYG_SHADERPROPERTYCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0xB7FDD20)
#define MIHOYO_HYG_SHADERPROPERTYCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET UNITYSDK_OFFSET(0xB7FFD70)
#define MIHOYO_HYG_SHADERPROPERTYCOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xB7FDDC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShaderPropertyComponent_TypeDefinitionIndex = 9007;

	class ShaderPropertyComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		::miHoYo::HYG::ESAnimationCurveParameter* ssPreExposure; // 0x38
		::miHoYo::HYG::ESAnimationCurveParameter* ssLightOn; // 0x40
		::miHoYo::HYG::ESAnimationCurveParameter* ssRimlightIntensity; // 0x48
		::miHoYo::HYG::ESAnimationCurveParameter* ssRimlightSaturation; // 0x50
		::miHoYo::HYG::ESAnimationCurveParameter* ssRimlightWidthScale; // 0x58
		::miHoYo::HYG::ESAnimationCurveParameter* ssRimlightCharacterBacklightIntensity; // 0x60
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* ssRimlightCharacterBacklightColor; // 0x68
		::miHoYo::HYG::ESClampedFloatParameter* ssRimlightCharacterBacklightDirX; // 0x70
		::miHoYo::HYG::ESClampedFloatParameter* ssRimlightCharacterBacklightDirY; // 0x78
		::miHoYo::HYG::ESAnimationCurveParameter* ssRimlightForwardIntensityScale; // 0x80
		::miHoYo::HYG::ESAnimationCurveParameter* ssRimlightBackwardIntensityScale; // 0x88
		::miHoYo::HYG::ESClampedFloatParameter* ssRimlightIntensityScaleBlendStart; // 0x90
		::miHoYo::HYG::ESClampedFloatParameter* ssRimlightIntensityScaleBlendEnd; // 0x98
		::miHoYo::HYG::ESAnimationCurveParameter* ssVolumetricMaskStart; // 0xA0
		::miHoYo::HYG::ESAnimationCurveParameter* ssVolumetricMaskBlendDistance; // 0xA8
		::miHoYo::HYG::ESAnimationCurveParameter* ssStarsBrightness; // 0xB0
		::miHoYo::HYG::ESAnimationCurveParameter* ssStarsScintillation; // 0xB8
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* ssStarsColor; // 0xC0
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* ssStarsColorFarSky; // 0xC8
		::miHoYo::HYG::ESLwguiGradientParameter* ssScenePenumbraInnerColor; // 0xD0
		::miHoYo::HYG::ESClampedFloatParameter* ssScenePenumbraInnerThreshold; // 0xD8
		::miHoYo::HYG::ESLwguiGradientParameter* ssScenePenumbraOuterColor; // 0xE0
		::miHoYo::HYG::ESClampedFloatParameter* ssScenePenumbraOuterThreshold; // 0xE8
		::miHoYo::HYG::ESBoolParameter* ssCharacterDisableFallbackShadow; // 0xF0
		::miHoYo::HYG::ESBoolParameter* ssCGCharacterEnableSelfShadowLocalLight; // 0xF8
		::miHoYo::HYG::ESClampedFloatParameter* ssCharacterSSShadowIntensity; // 0x100
		::miHoYo::HYG::ESClampedFloatParameter* ssCharacterSSShadowWidth; // 0x108
		::miHoYo::HYG::ESAnimationCurveParameter* ssGrassRimlightIntensity; // 0x110
		::miHoYo::HYG::ESLwguiGradientParameter* ssGrassRimlightColor; // 0x118
		::miHoYo::HYG::ESAnimationCurveParameter* ssGrassHueShift; // 0x120
		::miHoYo::HYG::ESBoolParameter* EnableAlphaDistanceFade; // 0x128
		::miHoYo::HYG::ESBoolParameter* UsePlayerPos; // 0x130
		::miHoYo::HYG::ESBoolParameter* UseObjectCenterPos; // 0x138
		::miHoYo::HYG::ESBoolParameter* ApplyObjectScale; // 0x140
		::miHoYo::HYG::ESBoolParameter* InvertAlphaDistanceFade; // 0x148
		::miHoYo::HYG::ESFloatParameter* AlphaFadeDistance; // 0x150
		::miHoYo::HYG::ESFloatParameter* AlphaFadeOffset; // 0x158
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* waterScatterMainLightColor; // 0x160
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* waterScatterSkyColor; // 0x168
		::miHoYo::HYG::ESAnimationCurveParameter* waterAbsorptionHueShift; // 0x170
		::miHoYo::HYG::ESFloatParameter* reflectionFrontBackBlend; // 0x178
		::miHoYo::HYG::ESAnimationCurveParameter* reflectionBottomColorHeight; // 0x180
		::miHoYo::HYG::ESAnimationCurveParameter* reflectionBottomHeightPower; // 0x188
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* reflectionTopFront; // 0x190
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* reflectionBottomFront; // 0x198
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* reflectionTopBack; // 0x1A0
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* reflectionBottomBack; // 0x1A8
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* foamTintColor; // 0x1B0
		::miHoYo::HYG::EnvironmentLwguiGradientParameter* waterSpecularColor; // 0x1B8
		::miHoYo::HYG::ESAnimationCurveParameter* tempPlanetLightStrength; // 0x1C0
		::miHoYo::HYG::ESAnimationCurveParameter* vertexAnimStrength; // 0x1C8
		::System::Collections::Generic::Dictionary_2<::System::String*, ::B863B02AA4A9BB97*>* _collectParameterDict; // 0x1D0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERPROPERTYCOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void Apply(::System::Single F32B5A696E754341, ::E5037F488A0E4C2D* A213C87B1415FEB1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::E5037F488A0E4C2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERPROPERTYCOMPONENT_APPLY_OFFSET))(this, F32B5A696E754341, A213C87B1415FEB1);
		}

		::System::Type* GetRealTimeComponentType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERPROPERTYCOMPONENT_GETREALTIMECOMPONENTTYPE_OFFSET))(this);
		}

		::System::Void CollectParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERPROPERTYCOMPONENT_COLLECTPARAMETER_OFFSET))(this);
		}

		::B863B02AA4A9BB97* GetParameterByName(::System::String* FCBF7C20B6338A31)
		{
			return ((::B863B02AA4A9BB97*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERPROPERTYCOMPONENT_GETPARAMETERBYNAME_OFFSET))(this, FCBF7C20B6338A31);
		}

		::UnityEngine::Rendering::VolumeComponent* TakeRealTimeComponent()
		{
			return ((::UnityEngine::Rendering::VolumeComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERPROPERTYCOMPONENT_TAKEREALTIMECOMPONENT_OFFSET))(this);
		}
	};
}

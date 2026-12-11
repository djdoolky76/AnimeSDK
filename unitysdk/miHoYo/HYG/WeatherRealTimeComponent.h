#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"
#include "unitysdk/miHoYo/HYG/ParameterTransitionConfig.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class ColorParameter; }
namespace UnityEngine::Rendering { class VolumeParameter; }
namespace miHoYo::HYG { class EnvironmentBoolParameter; }
namespace miHoYo::HYG { class EnvironmentFloatParameter; }
namespace miHoYo::HYG { class MonoShaderParametersSetter; }
namespace miHoYo::HYG { class ParameterTransitionEntry; }

#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_APPLYCLOUDSEA_OFFSET UNITYSDK_OFFSET(0xC3BAAB0)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_APPLYCLOUDSHADERPARAMETERS_OFFSET UNITYSDK_OFFSET(0xC3B5EB0)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_APPLYGRASSWIND_OFFSET UNITYSDK_OFFSET(0xC3BA9C0)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_APPLYMODELCLOUDSHADERPARAMETERS_OFFSET UNITYSDK_OFFSET(0xC3B6B60)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_APPLYRAIN_OFFSET UNITYSDK_OFFSET(0xC3B8620)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_APPLYSKYDOMECLOUD_OFFSET UNITYSDK_OFFSET(0xC3BA100)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_APPLYSNOW_OFFSET UNITYSDK_OFFSET(0xC3BA350)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_APPLYSPECIALWEATHER_OFFSET UNITYSDK_OFFSET(0xC3B5980)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_APPLYTRANSITIONENTRIES_OFFSET UNITYSDK_OFFSET(0xC3BAC70)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xC3B9E10)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_BUILDPARAMETERNAMEMAP_OFFSET UNITYSDK_OFFSET(0xC3BAFD0)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_CLEARTRANSITIONENTRIES_OFFSET UNITYSDK_OFFSET(0xC3BAB50)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_ENSUREPOOL_OFFSET UNITYSDK_OFFSET(0xC3B9AD0)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_GETEFFECTIVEWEIGHT_OFFSET UNITYSDK_OFFSET(0xC3BC070)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_INIT_OFFSET UNITYSDK_OFFSET(0xC3BBFD0)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_INTERPTYPED_OFFSET UNITYSDK_OFFSET(0xC3B9640)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_LOADSKYDEMOCLOUDFINSH_OFFSET UNITYSDK_OFFSET(0xC3B5D40)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_OVERRIDEMAINLIGHT_OFFSET UNITYSDK_OFFSET(0xC3B8AD0)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_OVERRIDE_OFFSET UNITYSDK_OFFSET(0xC3B9090)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_RESETFORPOOL_OFFSET UNITYSDK_OFFSET(0xC3B9BC0)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_RETURNTOPOOL_OFFSET UNITYSDK_OFFSET(0xC3B9C70)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT_TAKE_OFFSET UNITYSDK_OFFSET(0xC3B9930)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xC3B6DA0)
#define MIHOYO_HYG_WEATHERREALTIMECOMPONENT___IFIXBASEPROXY_OVERRIDE_OFFSET UNITYSDK_OFFSET(0xC3B9E00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WeatherRealTimeComponent_TypeDefinitionIndex = 12656;

	class WeatherRealTimeComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		static ::System::Boolean* StaticGet_s_poolReady()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(WeatherRealTimeComponent_TypeDefinitionIndex)->GetStaticField(0x6C64, 1);
		}
		static ::System::Single* StaticGet_sRainDropDensityValue()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(WeatherRealTimeComponent_TypeDefinitionIndex)->GetStaticField(0x6C68, 1);
		}
		// static const ::System::Single kRainDropFarDensityThreshold; // 0x0
		::miHoYo::HYG::EnvironmentBoolParameter* enableRain; // 0x38
		::miHoYo::HYG::EnvironmentBoolParameter* enableGlassRain; // 0x40
		::miHoYo::HYG::EnvironmentFloatParameter* rainWetness; // 0x48
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer1DarkCloudIntensity; // 0x50
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer1DensityAdd; // 0x58
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer1AreaMultiply; // 0x60
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer1MaterialTop; // 0x68
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer1MaterialHorizon; // 0x70
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer1MaterialSoftness; // 0x78
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer2MaterialTop; // 0x80
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer2MaterialHorizon; // 0x88
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer2MaterialSoftness; // 0x90
		::UnityEngine::Rendering::ColorParameter* cloudLayer2MaterialTransmissionColor; // 0x98
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer2VertexDisplacementScale; // 0xA0
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer2ParallaxScale; // 0xA8
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer2DarkCloudIntensity; // 0xB0
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer2DensityAdd; // 0xB8
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer2AreaMultiply; // 0xC0
		::miHoYo::HYG::EnvironmentFloatParameter* skyShadowSoftness; // 0xC8
		::miHoYo::HYG::EnvironmentFloatParameter* skyShadowArea; // 0xD0
		::miHoYo::HYG::EnvironmentFloatParameter* skyShadowIntensity; // 0xD8
		::miHoYo::HYG::EnvironmentFloatParameter* cloudShadowShapeChangeSpeed; // 0xE0
		::miHoYo::HYG::EnvironmentFloatParameter* cloudShadowFactorScale; // 0xE8
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer1HeightGradientPower; // 0xF0
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer2HeightGradientPower; // 0xF8
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer1ShapeBlend; // 0x100
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer2ShapeBlend; // 0x108
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer1MaskLerp; // 0x110
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer2MaskLerp; // 0x118
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer1EdgeLightBlend; // 0x120
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer2EdgeLightBlend; // 0x128
		::UnityEngine::Rendering::ColorParameter* cloudLayer1EdgeLightColor; // 0x130
		::UnityEngine::Rendering::ColorParameter* cloudLayer2EdgeLightColor; // 0x138
		::miHoYo::HYG::EnvironmentFloatParameter* rainDropDensity; // 0x140
		::miHoYo::HYG::EnvironmentFloatParameter* planetSilhouetteFade; // 0x148
		::UnityEngine::Rendering::ColorParameter* cloudLayer1MaterialTransmissionColor; // 0x150
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer1VertexDisplacementScale; // 0x158
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer1ParallaxScale; // 0x160
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer1MaterialTransmissionPower; // 0x168
		::UnityEngine::Rendering::ColorParameter* cloudLayer1MaterialExtinctionColor; // 0x170
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer1MaterialFadeOut; // 0x178
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer2MaterialTransmissionPower; // 0x180
		::UnityEngine::Rendering::ColorParameter* cloudLayer2MaterialExtinctionColor; // 0x188
		::miHoYo::HYG::EnvironmentFloatParameter* cloudLayer2MaterialFadeOut; // 0x190
		::UnityEngine::Rendering::ColorParameter* overrideLightColor; // 0x198
		::UnityEngine::Rendering::ClampedFloatParameter* lightColorLerp; // 0x1A0
		::UnityEngine::Rendering::ColorParameter* overrideCharacterLightColor; // 0x1A8
		::UnityEngine::Rendering::ClampedFloatParameter* characterLightColorLerp; // 0x1B0
		::miHoYo::HYG::EnvironmentFloatParameter* vidleAnimSpeed; // 0x1B8
		::miHoYo::HYG::EnvironmentFloatParameter* windOffsetSpeed; // 0x1C0
		::miHoYo::HYG::EnvironmentFloatParameter* windCookieSpeed; // 0x1C8
		::miHoYo::HYG::EnvironmentFloatParameter* grassWindUVOffsetSpeed; // 0x1D0
		::miHoYo::HYG::EnvironmentFloatParameter* grassWindStrengthFactor; // 0x1D8
		::miHoYo::HYG::EnvironmentFloatParameter* riverWaterOvercast; // 0x1E0
		::miHoYo::HYG::EnvironmentBoolParameter* enableMeteorShower; // 0x1E8
		::miHoYo::HYG::EnvironmentBoolParameter* enableMeteorShowerBig; // 0x1F0
		::miHoYo::HYG::EnvironmentBoolParameter* enableAurora; // 0x1F8
		::miHoYo::HYG::EnvironmentBoolParameter* enableIridescence; // 0x200
		::miHoYo::HYG::EnvironmentBoolParameter* enableWindLine; // 0x208
		::miHoYo::HYG::EnvironmentBoolParameter* enableSnow; // 0x210
		::miHoYo::HYG::EnvironmentFloatParameter* snowDensity; // 0x218
		::miHoYo::HYG::EnvironmentFloatParameter* snowCoverage; // 0x220
		::miHoYo::HYG::EnvironmentFloatParameter* snowThreshold; // 0x228
		::miHoYo::HYG::EnvironmentFloatParameter* snowEdgeWidth; // 0x230
		::miHoYo::HYG::EnvironmentFloatParameter* snowEdgeInnerAOWidth; // 0x238
		::miHoYo::HYG::EnvironmentFloatParameter* snowEdgeInnerAO; // 0x240
		::miHoYo::HYG::EnvironmentFloatParameter* snowEdgeOuterAOWidth; // 0x248
		::miHoYo::HYG::EnvironmentFloatParameter* snowEdgeOuterAO; // 0x250
		::miHoYo::HYG::EnvironmentFloatParameter* snowNoiseIntensity; // 0x258
		::miHoYo::HYG::EnvironmentFloatParameter* snowNoiseUpAttenuation; // 0x260
		::miHoYo::HYG::EnvironmentFloatParameter* snowNoiseTilling; // 0x268
		::miHoYo::HYG::EnvironmentFloatParameter* snowRoughness; // 0x270
		::miHoYo::HYG::EnvironmentFloatParameter* snowSpecular; // 0x278
		::miHoYo::HYG::EnvironmentFloatParameter* snowDetailNormalNoiseIntensity; // 0x280
		::miHoYo::HYG::EnvironmentFloatParameter* snowDetailNormalNoiseTilling; // 0x288
		::miHoYo::HYG::EnvironmentFloatParameter* snowDetailNormalNoiseTillingRandomFactor; // 0x290
		::miHoYo::HYG::EnvironmentFloatParameter* grassSnowCoverage; // 0x298
		::miHoYo::HYG::EnvironmentBoolParameter* enableWind; // 0x2A0
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Rendering::VolumeParameter*, ::miHoYo::HYG::ParameterTransitionConfig>* _transitionConfigs; // 0x2A8
		::System::Collections::Generic::List_1<::miHoYo::HYG::ParameterTransitionEntry*>* _lastAppliedEntries; // 0x2B0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Rendering::VolumeParameter*>* _paramNameMap; // 0x2B8
		::miHoYo::HYG::MonoShaderParametersSetter* _cloudShaderParametersSetter; // 0x2C0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void ApplySpecialWeather()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_APPLYSPECIALWEATHER_OFFSET))(this);
		}

		::System::Void LoadSkyDemoCloudFinsh(::UnityEngine::GameObject* FDC0372C1CC13F50)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_LOADSKYDEMOCLOUDFINSH_OFFSET))(this, FDC0372C1CC13F50);
		}

		::System::Void ApplyCloudShaderParameters()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_APPLYCLOUDSHADERPARAMETERS_OFFSET))(this);
		}

		::System::Void ApplyRain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_APPLYRAIN_OFFSET))(this);
		}

		::System::Void Override(::UnityEngine::Rendering::VolumeComponent* E4A1E691C4AF0F81, ::System::Single A59E9E78EE3A1BD8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeComponent*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_OVERRIDE_OFFSET))(this, E4A1E691C4AF0F81, A59E9E78EE3A1BD8);
		}

		static ::miHoYo::HYG::WeatherRealTimeComponent* Take()
		{
			return ((::miHoYo::HYG::WeatherRealTimeComponent*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_TAKE_OFFSET))();
		}

		::System::Void ReturnToPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_RETURNTOPOOL_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Override(::UnityEngine::Rendering::VolumeComponent* BB578268137759BE, ::System::Single E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeComponent*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT___IFIXBASEPROXY_OVERRIDE_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_APPLY_OFFSET))(this);
		}

		::System::Void ClearTransitionEntries()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_CLEARTRANSITIONENTRIES_OFFSET))(this);
		}

		static ::System::Void EnsurePool()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_ENSUREPOOL_OFFSET))();
		}

		::System::Void ApplySnow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_APPLYSNOW_OFFSET))(this);
		}

		::System::Void ResetForPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_RESETFORPOOL_OFFSET))(this);
		}

		::System::Void ApplyGrassWind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_APPLYGRASSWIND_OFFSET))(this);
		}

		::System::Void ApplySkyDomeCloud()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_APPLYSKYDOMECLOUD_OFFSET))(this);
		}

		static ::System::Void InterpTyped(::UnityEngine::Rendering::VolumeParameter* AADA3690335CC227, ::UnityEngine::Rendering::VolumeParameter* EA0E8CF9CD7B02E2, ::System::Single E3528DD04464D710)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::VolumeParameter*, ::UnityEngine::Rendering::VolumeParameter*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_INTERPTYPED_OFFSET))(AADA3690335CC227, EA0E8CF9CD7B02E2, E3528DD04464D710);
		}

		::System::Void ApplyTransitionEntries(::System::Collections::Generic::List_1<::miHoYo::HYG::ParameterTransitionEntry*>* B9FD62C3E0159C3B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::ParameterTransitionEntry*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_APPLYTRANSITIONENTRIES_OFFSET))(this, B9FD62C3E0159C3B);
		}

		::System::Void OverrideMainLight()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_OVERRIDEMAINLIGHT_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_INIT_OFFSET))(this);
		}

		::System::Void ApplyModelCloudShaderParameters()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_APPLYMODELCLOUDSHADERPARAMETERS_OFFSET))(this);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Rendering::VolumeParameter*>* BuildParameterNameMap()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Rendering::VolumeParameter*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_BUILDPARAMETERNAMEMAP_OFFSET))(this);
		}

		::System::Single GetEffectiveWeight(::System::Int32 E38A046A97781DFD, ::System::Single F69783ADF509C77B)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_GETEFFECTIVEWEIGHT_OFFSET))(this, E38A046A97781DFD, F69783ADF509C77B);
		}

		::System::Void ApplyCloudSea()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WEATHERREALTIMECOMPONENT_APPLYCLOUDSEA_OFFSET))(this);
		}
	};
}

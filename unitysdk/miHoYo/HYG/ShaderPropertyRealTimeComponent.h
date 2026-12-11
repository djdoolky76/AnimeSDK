#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

class F5CF10D5A2447095;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class ESBoolParameter; }
namespace miHoYo::HYG { class ESClampedFloatParameter; }
namespace miHoYo::HYG { class ESColorParameter; }
namespace miHoYo::HYG { class ESFloatParameter; }

#define MIHOYO_HYG_SHADERPROPERTYREALTIMECOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xB50B020)
#define MIHOYO_HYG_SHADERPROPERTYREALTIMECOMPONENT_ENSUREPOOL_OFFSET UNITYSDK_OFFSET(0xB50AE80)
#define MIHOYO_HYG_SHADERPROPERTYREALTIMECOMPONENT_INIT_OFFSET UNITYSDK_OFFSET(0xB50B610)
#define MIHOYO_HYG_SHADERPROPERTYREALTIMECOMPONENT_RESETFORPOOL_OFFSET UNITYSDK_OFFSET(0xB50AF70)
#define MIHOYO_HYG_SHADERPROPERTYREALTIMECOMPONENT_RETURNTOPOOL_OFFSET UNITYSDK_OFFSET(0xB50EB30)
#define MIHOYO_HYG_SHADERPROPERTYREALTIMECOMPONENT_TAKE_OFFSET UNITYSDK_OFFSET(0xB50ACE0)
#define MIHOYO_HYG_SHADERPROPERTYREALTIMECOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xB50D3F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShaderPropertyRealTimeComponent_TypeDefinitionIndex = 7747;

	class ShaderPropertyRealTimeComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		static ::System::Boolean* StaticGet_s_poolReady()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ShaderPropertyRealTimeComponent_TypeDefinitionIndex)->GetStaticField(0x7E54, 1);
		}
		::miHoYo::HYG::ESFloatParameter* ssPreExposure; // 0x38
		::miHoYo::HYG::ESFloatParameter* ssLightOn; // 0x40
		::miHoYo::HYG::ESFloatParameter* ssRimlightIntensity; // 0x48
		::miHoYo::HYG::ESFloatParameter* ssRimlightSaturation; // 0x50
		::miHoYo::HYG::ESFloatParameter* ssRimlightWidthScale; // 0x58
		::miHoYo::HYG::ESFloatParameter* ssRimlightForwardIntensityScale; // 0x60
		::miHoYo::HYG::ESFloatParameter* ssRimlightBackwardIntensityScale; // 0x68
		::miHoYo::HYG::ESFloatParameter* ssRimlightIntensityScaleBlendStart; // 0x70
		::miHoYo::HYG::ESFloatParameter* ssRimlightIntensityScaleBlendEnd; // 0x78
		::miHoYo::HYG::ESFloatParameter* ssRimlightCharacterBacklightIntensity; // 0x80
		::miHoYo::HYG::ESColorParameter* ssRimlightCharacterBacklightColor; // 0x88
		::miHoYo::HYG::ESClampedFloatParameter* ssRimlightCharacterBacklightDirX; // 0x90
		::miHoYo::HYG::ESClampedFloatParameter* ssRimlightCharacterBacklightDirY; // 0x98
		::miHoYo::HYG::ESFloatParameter* ssVolumetricMaskStart; // 0xA0
		::miHoYo::HYG::ESFloatParameter* ssVolumetricMaskBlendDistance; // 0xA8
		::miHoYo::HYG::ESFloatParameter* ssStarsBrightness; // 0xB0
		::miHoYo::HYG::ESFloatParameter* ssStarsScintillation; // 0xB8
		::miHoYo::HYG::ESColorParameter* ssStarsColor; // 0xC0
		::miHoYo::HYG::ESColorParameter* ssStarsColorFarSky; // 0xC8
		::miHoYo::HYG::ESColorParameter* ssScenePenumbraInnerColor; // 0xD0
		::miHoYo::HYG::ESClampedFloatParameter* ssScenePenumbraInnerThreshold; // 0xD8
		::miHoYo::HYG::ESColorParameter* ssScenePenumbraOuterColor; // 0xE0
		::miHoYo::HYG::ESClampedFloatParameter* ssScenePenumbraOuterThreshold; // 0xE8
		::miHoYo::HYG::ESBoolParameter* ssCharacterDisableFallbackShadow; // 0xF0
		::miHoYo::HYG::ESBoolParameter* ssCGCharacterEnableSelfShadowLocalLight; // 0xF8
		::miHoYo::HYG::ESClampedFloatParameter* ssCharacterSSShadowIntensity; // 0x100
		::miHoYo::HYG::ESClampedFloatParameter* ssCharacterSSShadowWidth; // 0x108
		::miHoYo::HYG::ESFloatParameter* ssGrassRimlightIntensity; // 0x110
		::miHoYo::HYG::ESColorParameter* ssGrassRimlightColor; // 0x118
		::miHoYo::HYG::ESFloatParameter* ssGrassHueShift; // 0x120
		::miHoYo::HYG::ESBoolParameter* EnableAlphaDistanceFade; // 0x128
		::miHoYo::HYG::ESBoolParameter* UsePlayerPos; // 0x130
		::miHoYo::HYG::ESBoolParameter* UseObjectCenterPos; // 0x138
		::miHoYo::HYG::ESBoolParameter* ApplyObjectScale; // 0x140
		::miHoYo::HYG::ESBoolParameter* InvertAlphaDistanceFade; // 0x148
		::miHoYo::HYG::ESFloatParameter* AlphaFadeDistance; // 0x150
		::miHoYo::HYG::ESFloatParameter* AlphaFadeOffset; // 0x158
		::miHoYo::HYG::ESColorParameter* waterScatterMainLightColor; // 0x160
		::miHoYo::HYG::ESColorParameter* waterScatterSkyColor; // 0x168
		::miHoYo::HYG::ESFloatParameter* waterAbsorptionHueShift; // 0x170
		::miHoYo::HYG::ESFloatParameter* reflectionFrontBackBlend; // 0x178
		::miHoYo::HYG::ESFloatParameter* reflectionBottomColorHeight; // 0x180
		::miHoYo::HYG::ESFloatParameter* reflectionBottomHeightPower; // 0x188
		::miHoYo::HYG::ESColorParameter* reflectionTopFront; // 0x190
		::miHoYo::HYG::ESColorParameter* reflectionBottomFront; // 0x198
		::miHoYo::HYG::ESColorParameter* reflectionTopBack; // 0x1A0
		::miHoYo::HYG::ESColorParameter* reflectionBottomBack; // 0x1A8
		::miHoYo::HYG::ESColorParameter* foamTintColor; // 0x1B0
		::miHoYo::HYG::ESColorParameter* waterSpecularColor; // 0x1B8
		::miHoYo::HYG::ESFloatParameter* tempPlanetLightStrength; // 0x1C0
		::miHoYo::HYG::ESFloatParameter* vertexAnimStrength; // 0x1C8
		::System::Int32 _mhyShadowDistParamsID; // 0x1D0
		::System::Int32 _curTimeOfDay24ID; // 0x1D4
		::System::Collections::Generic::List_1<::F5CF10D5A2447095*>* _shaderParameters; // 0x1D8
		::System::Boolean _inited; // 0x1E0
		::System::Byte _padding0[0x3];
		::System::Int32 _ES_CharacterSSShadowParams; // 0x1E4
		::System::Int32 _ES_RimlightCharacterBacklightDirOffsetID; // 0x1E8
		::System::Int32 _G_DisableVertexAnimID; // 0x1EC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERPROPERTYREALTIMECOMPONENT__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::ShaderPropertyRealTimeComponent* Take()
		{
			return ((::miHoYo::HYG::ShaderPropertyRealTimeComponent*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERPROPERTYREALTIMECOMPONENT_TAKE_OFFSET))();
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERPROPERTYREALTIMECOMPONENT_APPLY_OFFSET))(this);
		}

		static ::System::Void EnsurePool()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERPROPERTYREALTIMECOMPONENT_ENSUREPOOL_OFFSET))();
		}

		::System::Void ReturnToPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERPROPERTYREALTIMECOMPONENT_RETURNTOPOOL_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERPROPERTYREALTIMECOMPONENT_INIT_OFFSET))(this);
		}

		::System::Void ResetForPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SHADERPROPERTYREALTIMECOMPONENT_RESETFORPOOL_OFFSET))(this);
		}
	};
}

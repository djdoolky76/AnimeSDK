#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LighthouseAppearanceConfig_LightState.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Color.h"

class AE402ECAE2C0F1BC;
class F14153724FBB4353;
class LighthouseAppearanceConfig_ColorPreset;
class LighthouseAppearanceConfig_GlassMaterialSettings;
class LighthouseAppearanceConfig_LegacyBreathingSettings;
class LighthouseAppearanceConfig_LightStateSettings;
class LighthouseAppearanceConfig_LightToggle;
class LighthouseAppearanceConfig_LiquidSettings;
class LighthouseAppearanceConfig_VolumetricLightToggle;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Light; }
namespace miHoYo::HYG::Render::HYGVolumetricLight { class HYGVolumetricLight; }

#define LIGHTHOUSEAPPEARANCECONFIG_APPLYGLASS_OFFSET UNITYSDK_OFFSET(0xD4B23E0)
#define LIGHTHOUSEAPPEARANCECONFIG_APPLYLIQUID_1_OFFSET UNITYSDK_OFFSET(0xD4B39D0)
#define LIGHTHOUSEAPPEARANCECONFIG_APPLYLIQUID_OFFSET UNITYSDK_OFFSET(0xD4B3350)
#define LIGHTHOUSEAPPEARANCECONFIG_APPLYPOINTLIGHT_OFFSET UNITYSDK_OFFSET(0xD4B31E0)
#define LIGHTHOUSEAPPEARANCECONFIG_APPLYSPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xD4B2D90)
#define LIGHTHOUSEAPPEARANCECONFIG_APPLYVOLUMETRICLIGHT_OFFSET UNITYSDK_OFFSET(0xD4B3760)
#define LIGHTHOUSEAPPEARANCECONFIG_CACHEDMATERIALNAME_OFFSET UNITYSDK_OFFSET(0xD4B2CA0)
#define LIGHTHOUSEAPPEARANCECONFIG_ENSUREPROPERTYIDS_OFFSET UNITYSDK_OFFSET(0xD4B2780)
#define LIGHTHOUSEAPPEARANCECONFIG_EVALUATELEGACYBREATHING_OFFSET UNITYSDK_OFFSET(0xD4B2180)
#define LIGHTHOUSEAPPEARANCECONFIG_EVALUATESTATEMULTIPLIER_1_OFFSET UNITYSDK_OFFSET(0xD4B2F00)
#define LIGHTHOUSEAPPEARANCECONFIG_EVALUATESTATEMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xD4B1F90)
#define LIGHTHOUSEAPPEARANCECONFIG_GETLEGACYFALLBACKPRESET_OFFSET UNITYSDK_OFFSET(0xD4B1BF0)
#define LIGHTHOUSEAPPEARANCECONFIG_GETPRESET_OFFSET UNITYSDK_OFFSET(0xD4B1AA0)
#define LIGHTHOUSEAPPEARANCECONFIG_GET_COLORPRESETCOUNT_OFFSET UNITYSDK_OFFSET(0xD4B1A90)
#define LIGHTHOUSEAPPEARANCECONFIG_GET_ISLEGACYFALLBACKMODE_OFFSET UNITYSDK_OFFSET(0xD4B2160)
#define LIGHTHOUSEAPPEARANCECONFIG_GET_PRESETCOUNT_OFFSET UNITYSDK_OFFSET(0xD4B1990)
#define LIGHTHOUSEAPPEARANCECONFIG_ISGLASSTARGET_OFFSET UNITYSDK_OFFSET(0xD4B29A0)
#define LIGHTHOUSEAPPEARANCECONFIG_ISMATERIALTARGET_OFFSET UNITYSDK_OFFSET(0xD4B2B40)
#define LIGHTHOUSEAPPEARANCECONFIG_SETCOLORIFPRESENT_OFFSET UNITYSDK_OFFSET(0xD4B1EA0)
#define LIGHTHOUSEAPPEARANCECONFIG_SETFLOATIFPRESENT_OFFSET UNITYSDK_OFFSET(0xD4B19A0)
#define LIGHTHOUSEAPPEARANCECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD4B3B10)

inline static constexpr unsigned int LighthouseAppearanceConfig_TypeDefinitionIndex = 18724;

class LighthouseAppearanceConfig : public ::UnityEngine::ScriptableObject
{
public:
	// static const ::System::Int32 DefaultPresetCount = 0x12; // 0x0
	// static const ::System::Int32 LiquidTickCount = 0x5; // 0x0
	::LighthouseAppearanceConfig_LightStateSettings* lightState; // 0x18
	::LighthouseAppearanceConfig_LegacyBreathingSettings* breathing; // 0x20
	::System::Collections::Generic::List_1<::System::Object*>* colorPresets; // 0x28
	::LighthouseAppearanceConfig_LiquidSettings* liquid; // 0x30
	::LighthouseAppearanceConfig_GlassMaterialSettings* glass; // 0x38
	::LighthouseAppearanceConfig_LightToggle* spotLight; // 0x40
	::LighthouseAppearanceConfig_LightToggle* pointLight; // 0x48
	::LighthouseAppearanceConfig_VolumetricLightToggle* volumetricLight; // 0x50
	::LighthouseAppearanceConfig_ColorPreset* _legacyFallbackPreset; // 0x58
	::System::Boolean _legacyFallbackBuilt; // 0x60
	::System::Boolean _idsCached; // 0x61
	::System::Byte _padding0[0x6];
	::System::String* _cachedFillProp; // 0x68
	::System::Int32 _fillId; // 0x70
	::System::Byte _padding1[0x4];
	::System::String* _cachedGlassBaseProp; // 0x78
	::System::String* _cachedGlassEmissionColorProp; // 0x80
	::System::String* _cachedGlassEmissionIntensityProp; // 0x88
	::System::String* _cachedGlassEmissionSaturationProp; // 0x90
	::System::String* _cachedGlassRimColorProp; // 0x98
	::System::String* _cachedGlassRimIntensityProp; // 0xA0
	::System::Int32 _glassBaseId; // 0xA8
	::System::Int32 _glassEmissionColorId; // 0xAC
	::System::Int32 _glassEmissionIntensityId; // 0xB0
	::System::Int32 _glassEmissionSaturationId; // 0xB4
	::System::Int32 _glassRimColorId; // 0xB8
	::System::Int32 _glassRimIntensityId; // 0xBC
	::AE402ECAE2C0F1BC* _cachedLiquidMat; // 0xC0
	::System::Int32 _cachedLiquidMatId; // 0xC8
	::System::Byte _padding2[0x4];
	::System::String* _cachedLiquidName; // 0xD0
	::AE402ECAE2C0F1BC* _cachedGlassMat; // 0xD8
	::System::Int32 _cachedGlassMatId; // 0xE0
	::System::Byte _padding3[0x4];
	::System::String* _cachedGlassName; // 0xE8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG__CTOR_OFFSET))(this);
	}

	::System::Int32 get_PresetCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_GET_PRESETCOUNT_OFFSET))(this);
	}

	static ::System::Void SetFloatIfPresent(::AE402ECAE2C0F1BC* F1CD1F88EA7405C7, ::System::Int32 F8F97812B37CE35D, ::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::AE402ECAE2C0F1BC*, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_SETFLOATIFPRESENT_OFFSET))(F1CD1F88EA7405C7, F8F97812B37CE35D, E195662459BB85EA);
	}

	::System::Int32 get_ColorPresetCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_GET_COLORPRESETCOUNT_OFFSET))(this);
	}

	::LighthouseAppearanceConfig_ColorPreset* GetPreset(::System::Int32 A49D34EC4D431153)
	{
		return ((::LighthouseAppearanceConfig_ColorPreset*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_GETPRESET_OFFSET))(this, A49D34EC4D431153);
	}

	static ::System::Void SetColorIfPresent(::AE402ECAE2C0F1BC* F1CD1F88EA7405C7, ::System::Int32 F8F97812B37CE35D, ::UnityEngine::Color E195662459BB85EA)
	{
		return ((::System::Void(*)(::AE402ECAE2C0F1BC*, ::System::Int32, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_SETCOLORIFPRESENT_OFFSET))(F1CD1F88EA7405C7, F8F97812B37CE35D, E195662459BB85EA);
	}

	::System::Single EvaluateStateMultiplier(::System::Single E593720934ACDA9A)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_EVALUATESTATEMULTIPLIER_OFFSET))(this, E593720934ACDA9A);
	}

	::System::Void ApplyGlass(::F14153724FBB4353* E60C781D5FF2FD9B, ::LighthouseAppearanceConfig_ColorPreset* AF64D1F72F963429, ::System::Single ABDE85F296AF261F)
	{
		return ((::System::Void(*)(::PVOID, ::F14153724FBB4353*, ::LighthouseAppearanceConfig_ColorPreset*, ::System::Single))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_APPLYGLASS_OFFSET))(this, E60C781D5FF2FD9B, AF64D1F72F963429, ABDE85F296AF261F);
	}

	::System::Boolean IsMaterialTarget(::AE402ECAE2C0F1BC* F1CD1F88EA7405C7, ::System::String* E052F7DC4CE15E96)
	{
		return ((::System::Boolean(*)(::PVOID, ::AE402ECAE2C0F1BC*, ::System::String*))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_ISMATERIALTARGET_OFFSET))(this, F1CD1F88EA7405C7, E052F7DC4CE15E96);
	}

	::System::Void ApplySpotLight(::UnityEngine::Light* F81CF1912C7BCBF9, ::LighthouseAppearanceConfig_ColorPreset* AF64D1F72F963429, ::System::Single ABDE85F296AF261F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Light*, ::LighthouseAppearanceConfig_ColorPreset*, ::System::Single))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_APPLYSPOTLIGHT_OFFSET))(this, F81CF1912C7BCBF9, AF64D1F72F963429, ABDE85F296AF261F);
	}

	::System::Single EvaluateStateMultiplier_1(::LighthouseAppearanceConfig_LightState E4A1E691C4AF0F81, ::System::Single E593720934ACDA9A)
	{
		return ((::System::Single(*)(::PVOID, ::LighthouseAppearanceConfig_LightState, ::System::Single))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_EVALUATESTATEMULTIPLIER_1_OFFSET))(this, E4A1E691C4AF0F81, E593720934ACDA9A);
	}

	::LighthouseAppearanceConfig_ColorPreset* GetLegacyFallbackPreset()
	{
		return ((::LighthouseAppearanceConfig_ColorPreset*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_GETLEGACYFALLBACKPRESET_OFFSET))(this);
	}

	::System::Void ApplyPointLight(::UnityEngine::Light* F81CF1912C7BCBF9, ::LighthouseAppearanceConfig_ColorPreset* AF64D1F72F963429, ::System::Single ABDE85F296AF261F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Light*, ::LighthouseAppearanceConfig_ColorPreset*, ::System::Single))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_APPLYPOINTLIGHT_OFFSET))(this, F81CF1912C7BCBF9, AF64D1F72F963429, ABDE85F296AF261F);
	}

	::System::Void ApplyLiquid(::F14153724FBB4353* E60C781D5FF2FD9B, ::System::Single E2569BD84DE0D605)
	{
		return ((::System::Void(*)(::PVOID, ::F14153724FBB4353*, ::System::Single))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_APPLYLIQUID_OFFSET))(this, E60C781D5FF2FD9B, E2569BD84DE0D605);
	}

	::System::Void ApplyVolumetricLight(::miHoYo::HYG::Render::HYGVolumetricLight::HYGVolumetricLight* F81CF1912C7BCBF9, ::LighthouseAppearanceConfig_ColorPreset* AF64D1F72F963429, ::System::Single ABDE85F296AF261F)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Render::HYGVolumetricLight::HYGVolumetricLight*, ::LighthouseAppearanceConfig_ColorPreset*, ::System::Single))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_APPLYVOLUMETRICLIGHT_OFFSET))(this, F81CF1912C7BCBF9, AF64D1F72F963429, ABDE85F296AF261F);
	}

	::System::Void ApplyLiquid_1(::F14153724FBB4353* E60C781D5FF2FD9B)
	{
		return ((::System::Void(*)(::PVOID, ::F14153724FBB4353*))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_APPLYLIQUID_1_OFFSET))(this, E60C781D5FF2FD9B);
	}

	static ::System::String* CachedMaterialName(::AE402ECAE2C0F1BC* F1CD1F88EA7405C7, ::AE402ECAE2C0F1BC*& F96E510FD6FBF9E4, ::System::Int32& AD199876E792EF29, ::System::String*& AD1CDBE5DEE2DD24)
	{
		return ((::System::String*(*)(::AE402ECAE2C0F1BC*, ::AE402ECAE2C0F1BC*&, ::System::Int32&, ::System::String*&))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_CACHEDMATERIALNAME_OFFSET))(F1CD1F88EA7405C7, F96E510FD6FBF9E4, AD199876E792EF29, AD1CDBE5DEE2DD24);
	}

	::System::Boolean IsGlassTarget(::AE402ECAE2C0F1BC* F1CD1F88EA7405C7, ::System::Int32 B30B387E4CE545E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::AE402ECAE2C0F1BC*, ::System::Int32))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_ISGLASSTARGET_OFFSET))(this, F1CD1F88EA7405C7, B30B387E4CE545E6);
	}

	::System::Void EnsurePropertyIds()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_ENSUREPROPERTYIDS_OFFSET))(this);
	}

	::System::Boolean get_IsLegacyFallbackMode()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_GET_ISLEGACYFALLBACKMODE_OFFSET))(this);
	}

	::System::Single EvaluateLegacyBreathing(::LighthouseAppearanceConfig_LightState B3E4DCC3305BAC98, ::System::Single E593720934ACDA9A)
	{
		return ((::System::Single(*)(::PVOID, ::LighthouseAppearanceConfig_LightState, ::System::Single))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCECONFIG_EVALUATELEGACYBREATHING_OFFSET))(this, B3E4DCC3305BAC98, E593720934ACDA9A);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LighthouseAppearanceConfig_LightState.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/LighthouseAppearanceDriver_E68CA8E44A735E73.h"

class F14153724FBB4353;
class LighthouseAppearanceConfig;
namespace System { class Object; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class Renderer; }
namespace miHoYo::HYG::Render::HYGVolumetricLight { class HYGVolumetricLight; }

#define LIGHTHOUSEAPPEARANCEDRIVER_APPLY_OFFSET UNITYSDK_OFFSET(0xAEF2200)
#define LIGHTHOUSEAPPEARANCEDRIVER_AREHANDLESVALID_OFFSET UNITYSDK_OFFSET(0xAEF2E50)
#define LIGHTHOUSEAPPEARANCEDRIVER_CLEARBREATHINGPARAMETERSOVERRIDE_OFFSET UNITYSDK_OFFSET(0xAEF2B50)
#define LIGHTHOUSEAPPEARANCEDRIVER_CLEARFILLLEVELOVERRIDE_OFFSET UNITYSDK_OFFSET(0xAEF3F40)
#define LIGHTHOUSEAPPEARANCEDRIVER_CLEARLIGHTSTATEOVERRIDE_OFFSET UNITYSDK_OFFSET(0xAEF4170)
#define LIGHTHOUSEAPPEARANCEDRIVER_CREATEHANDLESFOR_OFFSET UNITYSDK_OFFSET(0xAEF38A0)
#define LIGHTHOUSEAPPEARANCEDRIVER_CREATEHANDLES_OFFSET UNITYSDK_OFFSET(0xAEF3070)
#define LIGHTHOUSEAPPEARANCEDRIVER_DESTROYHANDLEARRAY_OFFSET UNITYSDK_OFFSET(0xAEF2CC0)
#define LIGHTHOUSEAPPEARANCEDRIVER_DESTROYHANDLES_OFFSET UNITYSDK_OFFSET(0xAEF2F90)
#define LIGHTHOUSEAPPEARANCEDRIVER_ENSUREMATERIALHANDLESVALID_OFFSET UNITYSDK_OFFSET(0xAEF2740)
#define LIGHTHOUSEAPPEARANCEDRIVER_EVALUATEWITHBREATHINGOVERRIDE_OFFSET UNITYSDK_OFFSET(0xAEF29D0)
#define LIGHTHOUSEAPPEARANCEDRIVER_FORCEAPPLY_OFFSET UNITYSDK_OFFSET(0xAEF36A0)
#define LIGHTHOUSEAPPEARANCEDRIVER_GET_COLORINDEX_OFFSET UNITYSDK_OFFSET(0xAEF2120)
#define LIGHTHOUSEAPPEARANCEDRIVER_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xAEF3740)
#define LIGHTHOUSEAPPEARANCEDRIVER_GET_CURRENTFILLLEVEL_OFFSET UNITYSDK_OFFSET(0xAEF31F0)
#define LIGHTHOUSEAPPEARANCEDRIVER_GET_CURRENTLIGHTSTATE_OFFSET UNITYSDK_OFFSET(0xAEF34E0)
#define LIGHTHOUSEAPPEARANCEDRIVER_GET_HASBREATHINGOVERRIDE_OFFSET UNITYSDK_OFFSET(0xAEF4160)
#define LIGHTHOUSEAPPEARANCEDRIVER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xAEF32A0)
#define LIGHTHOUSEAPPEARANCEDRIVER_RESETTIME_OFFSET UNITYSDK_OFFSET(0xAEF2C10)
#define LIGHTHOUSEAPPEARANCEDRIVER_SELECTCOLOR_OFFSET UNITYSDK_OFFSET(0xAEF3FF0)
#define LIGHTHOUSEAPPEARANCEDRIVER_SETBREATHINGPARAMETERS_OFFSET UNITYSDK_OFFSET(0xAEF3CD0)
#define LIGHTHOUSEAPPEARANCEDRIVER_SETCONFIG_OFFSET UNITYSDK_OFFSET(0xAEF3430)
#define LIGHTHOUSEAPPEARANCEDRIVER_SETFILLLEVEL_OFFSET UNITYSDK_OFFSET(0xAEF3E70)
#define LIGHTHOUSEAPPEARANCEDRIVER_SETLIGHTSTATE_OFFSET UNITYSDK_OFFSET(0xAEF2130)
#define LIGHTHOUSEAPPEARANCEDRIVER_SETPLAYING_OFFSET UNITYSDK_OFFSET(0xAEF3800)
#define LIGHTHOUSEAPPEARANCEDRIVER_SETTIME_OFFSET UNITYSDK_OFFSET(0xAEF40A0)
#define LIGHTHOUSEAPPEARANCEDRIVER_START_OFFSET UNITYSDK_OFFSET(0xAEF3750)
#define LIGHTHOUSEAPPEARANCEDRIVER_UPDATE_OFFSET UNITYSDK_OFFSET(0xAEF35B0)
#define LIGHTHOUSEAPPEARANCEDRIVER__CTOR_OFFSET UNITYSDK_OFFSET(0xAEF2100)

inline static constexpr unsigned int LighthouseAppearanceDriver_TypeDefinitionIndex = 653;

class LighthouseAppearanceDriver : public ::UnityEngine::MonoBehaviour
{
public:
	// static const ::System::Single HandleRebuildInterval; // 0x0
	::LighthouseAppearanceConfig* _config; // 0x20
	::UnityEngine::Renderer* _liquidRenderer; // 0x28
	::UnityEngine::Renderer* _glassRenderer; // 0x30
	::UnityEngine::Light* _spotLight; // 0x38
	::UnityEngine::Light* _pointLight; // 0x40
	::miHoYo::HYG::Render::HYGVolumetricLight::HYGVolumetricLight* _volumetricLight; // 0x48
	::System::Boolean _play; // 0x50
	::System::Boolean _useUnscaledTime; // 0x51
	::System::Byte _padding0[0x2];
	::System::Int32 _colorIndex; // 0x54
	::Il2CppArray<::F14153724FBB4353*>* _liquidHandles; // 0x58
	::Il2CppArray<::F14153724FBB4353*>* _glassHandles; // 0x60
	::System::Single _time; // 0x68
	::System::Boolean _started; // 0x6C
	::System::Byte _padding1[0x3];
	::System::Nullable_1<::System::Object*> _runtimeStateOverride; // 0x70
	::System::Nullable_1<::System::Single> _runtimeFillLevelOverride; // 0x78
	::System::Nullable_1<::System::Object*> _runtimeBreathingOverride; // 0x80
	::System::Byte _padding2[0xC];
	::System::Single _nextHandleRebuildTime; // 0x94

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER__CTOR_OFFSET))(this);
	}

	::System::Int32 get_ColorIndex()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_GET_COLORINDEX_OFFSET))(this);
	}

	::System::Void SetLightState(::LighthouseAppearanceConfig_LightState E4A1E691C4AF0F81, ::System::Boolean E4077146BE8B1302)
	{
		return ((::System::Void(*)(::PVOID, ::LighthouseAppearanceConfig_LightState, ::System::Boolean))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_SETLIGHTSTATE_OFFSET))(this, E4A1E691C4AF0F81, E4077146BE8B1302);
	}

	::System::Void Apply()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_APPLY_OFFSET))(this);
	}

	::System::Void ClearBreathingParametersOverride()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_CLEARBREATHINGPARAMETERSOVERRIDE_OFFSET))(this);
	}

	::System::Void ResetTime()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_RESETTIME_OFFSET))(this);
	}

	static ::System::Void DestroyHandleArray(::Il2CppArray<::F14153724FBB4353*>* EB78865B40BE7374)
	{
		return ((::System::Void(*)(::Il2CppArray<::F14153724FBB4353*>*))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_DESTROYHANDLEARRAY_OFFSET))(EB78865B40BE7374);
	}

	::System::Void EnsureMaterialHandlesValid()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_ENSUREMATERIALHANDLESVALID_OFFSET))(this);
	}

	static ::System::Single EvaluateWithBreathingOverride(::LighthouseAppearanceConfig_LightState B3E4DCC3305BAC98, ::System::Single E593720934ACDA9A, ::LighthouseAppearanceDriver_E68CA8E44A735E73 F26414C46C419C55)
	{
		return ((::System::Single(*)(::LighthouseAppearanceConfig_LightState, ::System::Single, ::LighthouseAppearanceDriver_E68CA8E44A735E73))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_EVALUATEWITHBREATHINGOVERRIDE_OFFSET))(B3E4DCC3305BAC98, E593720934ACDA9A, F26414C46C419C55);
	}

	::System::Single get_CurrentFillLevel()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_GET_CURRENTFILLLEVEL_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_ONDESTROY_OFFSET))(this);
	}

	::System::Void SetConfig(::LighthouseAppearanceConfig* F060E33C3417F783)
	{
		return ((::System::Void(*)(::PVOID, ::LighthouseAppearanceConfig*))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_SETCONFIG_OFFSET))(this, F060E33C3417F783);
	}

	::LighthouseAppearanceConfig_LightState get_CurrentLightState()
	{
		return ((::LighthouseAppearanceConfig_LightState(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_GET_CURRENTLIGHTSTATE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_UPDATE_OFFSET))(this);
	}

	::System::Void ForceApply()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_FORCEAPPLY_OFFSET))(this);
	}

	::LighthouseAppearanceConfig* get_Config()
	{
		return ((::LighthouseAppearanceConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_GET_CONFIG_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_START_OFFSET))(this);
	}

	::System::Void SetPlaying(::System::Boolean E395BE4601A94A8F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_SETPLAYING_OFFSET))(this, E395BE4601A94A8F);
	}

	::System::Void DestroyHandles()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_DESTROYHANDLES_OFFSET))(this);
	}

	::System::Void CreateHandles()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_CREATEHANDLES_OFFSET))(this);
	}

	::System::Void SetBreathingParameters(::System::Single FAC556CAF4BEE119, ::System::Single FE98A39A0D50D57B, ::System::Single FADEAD14D278D499, ::System::Single A141A71F2C4423C9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_SETBREATHINGPARAMETERS_OFFSET))(this, FAC556CAF4BEE119, FE98A39A0D50D57B, FADEAD14D278D499, A141A71F2C4423C9);
	}

	::System::Void SetFillLevel(::System::Single A19942CCF6BF3ACF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_SETFILLLEVEL_OFFSET))(this, A19942CCF6BF3ACF);
	}

	::Il2CppArray<::F14153724FBB4353*>* CreateHandlesFor(::UnityEngine::Renderer* E46BFEDF0D1FA0A8)
	{
		return ((::Il2CppArray<::F14153724FBB4353*>*(*)(::PVOID, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_CREATEHANDLESFOR_OFFSET))(this, E46BFEDF0D1FA0A8);
	}

	static ::System::Boolean AreHandlesValid(::Il2CppArray<::F14153724FBB4353*>* EB78865B40BE7374)
	{
		return ((::System::Boolean(*)(::Il2CppArray<::F14153724FBB4353*>*))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_AREHANDLESVALID_OFFSET))(EB78865B40BE7374);
	}

	::System::Void ClearFillLevelOverride()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_CLEARFILLLEVELOVERRIDE_OFFSET))(this);
	}

	::System::Void SelectColor(::System::Int32 EFD33DA7EBA990C7)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_SELECTCOLOR_OFFSET))(this, EFD33DA7EBA990C7);
	}

	::System::Void SetTime(::System::Single E593720934ACDA9A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_SETTIME_OFFSET))(this, E593720934ACDA9A);
	}

	::System::Boolean get_HasBreathingOverride()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_GET_HASBREATHINGOVERRIDE_OFFSET))(this);
	}

	::System::Void ClearLightStateOverride()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIGHTHOUSEAPPEARANCEDRIVER_CLEARLIGHTSTATEOVERRIDE_OFFSET))(this);
	}
};

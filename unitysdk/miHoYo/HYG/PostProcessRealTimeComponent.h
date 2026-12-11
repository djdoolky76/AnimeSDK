#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/VolumeComponent.h"

namespace System { class String; }
namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class Vector2Parameter; }
namespace UnityEngine::Rendering { class VolumeProfile; }
namespace miHoYo::HYG { class EnvironmentClampedFloatParameter; }
namespace miHoYo::HYG { class EnvironmentColorParameter; }
namespace miHoYo::HYG { class EnvironmentFloatParameter; }
namespace miHoYo::HYG { template <typename T> class SoftReferenceParameter_1; }

#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_APPLYPROFILER_OFFSET UNITYSDK_OFFSET(0xAE21B60)
#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_APPLY_OFFSET UNITYSDK_OFFSET(0xAE22220)
#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_CONVERTCHARACTERTRACKBALLALPHA_OFFSET UNITYSDK_OFFSET(0xAE25B40)
#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_DISMISSPROFILE_OFFSET UNITYSDK_OFFSET(0xAE22B80)
#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_ENSUREPOOL_OFFSET UNITYSDK_OFFSET(0xAE26910)
#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_GETPROFILE_OFFSET UNITYSDK_OFFSET(0xAE218A0)
#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_INIT_OFFSET UNITYSDK_OFFSET(0xAE22510)
#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_LOADPROFILECALLBACK_OFFSET UNITYSDK_OFFSET(0xAE21F60)
#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_OVERRIDEBLOOMPARAMETER_OFFSET UNITYSDK_OFFSET(0xAE231F0)
#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_OVERRIDECHARACTERCOLORADJUSTMENTPARAMETER_OFFSET UNITYSDK_OFFSET(0xAE22C70)
#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_OVERRIDECHARACTERCOLORGRADINGLUTPARAMETER_OFFSET UNITYSDK_OFFSET(0xAE249E0)
#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_OVERRIDECHARACTERSHADOWSMIDTONESHIGHLIGHTSPARAMETER_OFFSET UNITYSDK_OFFSET(0xAE24CE0)
#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_OVERRIDECOLORADJUSTMENTPARAMETER_OFFSET UNITYSDK_OFFSET(0xAE24440)
#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_OVERRIDEPARAMETER_OFFSET UNITYSDK_OFFSET(0xAE227C0)
#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_OVERRIDEPARAPARAMETER_OFFSET UNITYSDK_OFFSET(0xAE236C0)
#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_OVERRIDEVIGNETTEPARAMETER_OFFSET UNITYSDK_OFFSET(0xAE23F90)
#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_OVERRIDEWHITEBALANCEPARAMETER_OFFSET UNITYSDK_OFFSET(0xAE25720)
#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_RESETFORPOOL_OFFSET UNITYSDK_OFFSET(0xAE24930)
#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_RETURNTOPOOL_OFFSET UNITYSDK_OFFSET(0xAE26780)
#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_TAKE_OFFSET UNITYSDK_OFFSET(0xAE26A10)
#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_UPDATEPOSTPROCESS_OFFSET UNITYSDK_OFFSET(0xAE225C0)
#define MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT__CTOR_OFFSET UNITYSDK_OFFSET(0xAE25C10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PostProcessRealTimeComponent_TypeDefinitionIndex = 5349;

	class PostProcessRealTimeComponent : public ::UnityEngine::Rendering::VolumeComponent
	{
	public:
		static ::System::Boolean* StaticGet_s_poolReady()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PostProcessRealTimeComponent_TypeDefinitionIndex)->GetStaticField(0x7AE8, 1);
		}
		::UnityEngine::Rendering::BoolParameter* enablePostprocess; // 0x38
		::UnityEngine::Rendering::ClampedFloatParameter* PostProcessPriority; // 0x40
		::miHoYo::HYG::SoftReferenceParameter_1<::UnityEngine::Rendering::VolumeProfile*>* postProcessProfile; // 0x48
		::miHoYo::HYG::EnvironmentClampedFloatParameter* GlareThreshold; // 0x50
		::miHoYo::HYG::EnvironmentClampedFloatParameter* GlareThresholdApplyVignette; // 0x58
		::miHoYo::HYG::EnvironmentClampedFloatParameter* GlareScaler; // 0x60
		::miHoYo::HYG::EnvironmentColorParameter* VignetteColor; // 0x68
		::UnityEngine::Rendering::Vector2Parameter* VignetteScale; // 0x70
		::miHoYo::HYG::EnvironmentClampedFloatParameter* VignetteSmoothness; // 0x78
		::miHoYo::HYG::EnvironmentClampedFloatParameter* ColorAdjustmentsPostExposure; // 0x80
		::miHoYo::HYG::EnvironmentClampedFloatParameter* ColorAdjustmentsContrast; // 0x88
		::miHoYo::HYG::EnvironmentColorParameter* ColorAdjustmentsColorFilter; // 0x90
		::UnityEngine::Rendering::BoolParameter* enableCharacterColorGrading; // 0x98
		::miHoYo::HYG::EnvironmentFloatParameter* CharacterColorAdjustmentsPostExposure; // 0xA0
		::miHoYo::HYG::EnvironmentClampedFloatParameter* CharacterColorAdjustmentsContrast; // 0xA8
		::miHoYo::HYG::EnvironmentClampedFloatParameter* CharacterColorAdjustmentsSaturation; // 0xB0
		::miHoYo::HYG::EnvironmentColorParameter* CharacterColorAdjustmentsColorFilter; // 0xB8
		::miHoYo::HYG::EnvironmentColorParameter* CharacterShadows; // 0xC0
		::miHoYo::HYG::EnvironmentClampedFloatParameter* CharacterShadowsAlpha; // 0xC8
		::miHoYo::HYG::EnvironmentColorParameter* CharacterMidtones; // 0xD0
		::miHoYo::HYG::EnvironmentClampedFloatParameter* CharacterMidtonesAlpha; // 0xD8
		::miHoYo::HYG::EnvironmentColorParameter* CharacterHighlights; // 0xE0
		::miHoYo::HYG::EnvironmentClampedFloatParameter* CharacterHighlightsAlpha; // 0xE8
		::miHoYo::HYG::EnvironmentFloatParameter* ParaCenterX; // 0xF0
		::miHoYo::HYG::EnvironmentFloatParameter* ParaCenterY; // 0xF8
		::miHoYo::HYG::EnvironmentFloatParameter* ParaIntensity; // 0x100
		::miHoYo::HYG::EnvironmentFloatParameter* ParaSmoothness; // 0x108
		::miHoYo::HYG::EnvironmentColorParameter* ParaColor; // 0x110
		::miHoYo::HYG::EnvironmentColorParameter* ParaColor2; // 0x118
		::miHoYo::HYG::EnvironmentFloatParameter* ParaLightDirOffset; // 0x120
		::miHoYo::HYG::EnvironmentFloatParameter* ParaFade; // 0x128
		::miHoYo::HYG::EnvironmentFloatParameter* Temperature; // 0x130
		::miHoYo::HYG::EnvironmentFloatParameter* Tint; // 0x138
		::UnityEngine::Rendering::VolumeProfile* _profile; // 0x140
		::System::Single _lastPriority; // 0x148
		::System::Boolean _lastEnablePostProcess; // 0x14C
		::System::Byte _padding0[0x3];
		::System::String* _lastPostProcessProfilePath; // 0x150
		::System::UInt32 _profileLoadHandle; // 0x158
		::System::Boolean _inited; // 0x15C
		::System::Byte _padding1[0x3];
		::UnityEngine::Rendering::VolumeProfile* _overrideProfile; // 0x160
		::System::String* _tempLoadProfilerPath; // 0x168

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT__CTOR_OFFSET))(this);
		}

		::System::Void GetProfile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_GETPROFILE_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_APPLY_OFFSET))(this);
		}

		::System::Void ApplyProfiler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_APPLYPROFILER_OFFSET))(this);
		}

		::System::Void DismissProfile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_DISMISSPROFILE_OFFSET))(this);
		}

		::System::Void OverrideCharacterColorAdjustmentParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_OVERRIDECHARACTERCOLORADJUSTMENTPARAMETER_OFFSET))(this);
		}

		::System::Void OverrideBloomParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_OVERRIDEBLOOMPARAMETER_OFFSET))(this);
		}

		::System::Void OverrideParaParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_OVERRIDEPARAPARAMETER_OFFSET))(this);
		}

		::System::Void LoadProfileCallback(::System::UInt64 F53C488BAE32CF2B, ::System::Boolean F56452E267C241F0, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::Rendering::VolumeProfile* F01894C7D94557FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::Rendering::VolumeProfile*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_LOADPROFILECALLBACK_OFFSET))(this, F53C488BAE32CF2B, F56452E267C241F0, E60C781D5FF2FD9B, F01894C7D94557FD);
		}

		::System::Void UpdatePostProcess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_UPDATEPOSTPROCESS_OFFSET))(this);
		}

		::System::Void OverrideVignetteParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_OVERRIDEVIGNETTEPARAMETER_OFFSET))(this);
		}

		::System::Void OverrideColorAdjustmentParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_OVERRIDECOLORADJUSTMENTPARAMETER_OFFSET))(this);
		}

		::System::Void ResetForPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_RESETFORPOOL_OFFSET))(this);
		}

		::System::Void OverrideParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_OVERRIDEPARAMETER_OFFSET))(this);
		}

		static ::System::Single ConvertCharacterTrackballAlpha(::System::Single B1F5523E009FF59F)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_CONVERTCHARACTERTRACKBALLALPHA_OFFSET))(B1F5523E009FF59F);
		}

		::System::Void OverrideCharacterShadowsMidtonesHighlightsParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_OVERRIDECHARACTERSHADOWSMIDTONESHIGHLIGHTSPARAMETER_OFFSET))(this);
		}

		::System::Void ReturnToPool()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_RETURNTOPOOL_OFFSET))(this);
		}

		::System::Void OverrideCharacterColorGradingLutParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_OVERRIDECHARACTERCOLORGRADINGLUTPARAMETER_OFFSET))(this);
		}

		::System::Void OverrideWhiteBalanceParameter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_OVERRIDEWHITEBALANCEPARAMETER_OFFSET))(this);
		}

		static ::System::Void EnsurePool()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_ENSUREPOOL_OFFSET))();
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_INIT_OFFSET))(this);
		}

		static ::miHoYo::HYG::PostProcessRealTimeComponent* Take()
		{
			return ((::miHoYo::HYG::PostProcessRealTimeComponent*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSREALTIMECOMPONENT_TAKE_OFFSET))();
		}
	};
}

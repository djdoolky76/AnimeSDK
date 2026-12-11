#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_SETTINGS_CREATE_OFFSET UNITYSDK_OFFSET(0x14D9B4D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_SETTINGS_GET_ANTIFLICKER_OFFSET UNITYSDK_OFFSET(0x14D9B3A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_SETTINGS_GET_DEFERREDSMAA_OFFSET UNITYSDK_OFFSET(0x14D9B490)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_SETTINGS_GET_DEPTHCLIP_OFFSET UNITYSDK_OFFSET(0x14D9B3F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_SETTINGS_GET_GENSHINTAADIAGNOSTIC_OFFSET UNITYSDK_OFFSET(0x14D9B4A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_SETTINGS_GET_MOBILEPRODUCTIONSURFACEHISTORY_OFFSET UNITYSDK_OFFSET(0x14D9B440)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_SETTINGS_GET_RCASENABLED_OFFSET UNITYSDK_OFFSET(0x14D9B4B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_SETTINGS_SETJITTER_OFFSET UNITYSDK_OFFSET(0x14D9B530)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TemporalAA_Settings_TypeDefinitionIndex = 47595;

	struct alignas(4) TemporalAA_Settings
	{
		::System::Single frameInfluence; // 0x10
		::System::Single staticFrameInfluence; // 0x14
		::System::Single clippedFrameInfluence; // 0x18
		::System::Single reactiveFrameInfluence; // 0x1C
		::System::Single skyFrameInfluence; // 0x20
		::System::Single jitterScale; // 0x24
		::System::Single mipBias; // 0x28
		::System::Single historySharpness; // 0x2C
		::System::Single varianceClampScale; // 0x30
		::System::Single staticVarianceClampScale; // 0x34
		::System::Single staticClampInfluence; // 0x38
		::System::Single depthClipBias; // 0x3C
		::System::Single alphaBias; // 0x40
		::System::Single contrastAdaptiveSharpening; // 0x44
		::System::Single characterContrastAdaptiveSharpening; // 0x48
		::System::Single outlineBlendFactor; // 0x4C
		::System::Single outlineMismatchBlendFactor; // 0x50
		::System::Boolean antiFlicker; // 0x54
		::System::Boolean depthClip; // 0x55
		::System::Boolean deferredSMAA; // 0x56
		::System::Boolean genshinTaaDiagnostic; // 0x57
		::System::Boolean abTest; // 0x58
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector2 jitter; // 0x5C
		::System::Int32 resetHistoryFrames; // 0x64
		::System::Int32 jitterFrameCountOffset; // 0x68

		::System::Boolean get_AntiFlicker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_SETTINGS_GET_ANTIFLICKER_OFFSET))(this);
		}

		::System::Boolean get_DepthClip()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_SETTINGS_GET_DEPTHCLIP_OFFSET))(this);
		}

		::System::Boolean get_MobileProductionSurfaceHistory()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_SETTINGS_GET_MOBILEPRODUCTIONSURFACEHISTORY_OFFSET))(this);
		}

		::System::Boolean get_DeferredSMAA()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_SETTINGS_GET_DEFERREDSMAA_OFFSET))(this);
		}

		::System::Boolean get_GenshinTaaDiagnostic()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_SETTINGS_GET_GENSHINTAADIAGNOSTIC_OFFSET))(this);
		}

		::System::Boolean get_RCASEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_SETTINGS_GET_RCASENABLED_OFFSET))(this);
		}

		/*
		static ::UnityEngine::Rendering::Universal::TemporalAA_Settings Create()
		{
			return ((::UnityEngine::Rendering::Universal::TemporalAA_Settings(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_SETTINGS_CREATE_OFFSET))();
		}
		*/

		::System::Void SetJitter(::UnityEngine::Vector2 ADE67329FB70943F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_SETTINGS_SETJITTER_OFFSET))(this, ADE67329FB70943F);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GTAOQuality.h"
#include "unitysdk/PostProcessQuality.h"
#include "unitysdk/UnityEngine/Rendering/GlobalKeyword.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"

namespace UnityEngine::Rendering { class VolumeProfile; }
namespace miHoYo::HYG { class OverrideBoolParameter; }
namespace miHoYo::HYG { template <typename T> class OverrideEnumParameter_1; }

#define MIHOYO_HYG_POSTPROCESSQUALITYFEATURE_APPLYPOSTPROCESSKEYWORDS_OFFSET UNITYSDK_OFFSET(0x8A29130)
#define MIHOYO_HYG_POSTPROCESSQUALITYFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0x8A29450)
#define MIHOYO_HYG_POSTPROCESSQUALITYFEATURE_ENSUREPOSTPROCESSKEYWORDSINITIALIZED_OFFSET UNITYSDK_OFFSET(0x8A29290)
#define MIHOYO_HYG_POSTPROCESSQUALITYFEATURE_RELEASERUNTIME_OFFSET UNITYSDK_OFFSET(0x8A28C90)
#define MIHOYO_HYG_POSTPROCESSQUALITYFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x8A28BA0)
#define MIHOYO_HYG_POSTPROCESSQUALITYFEATURE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0x8A28C80)
#define MIHOYO_HYG_POSTPROCESSQUALITYFEATURE___IFIXBASEPROXY_RELEASERUNTIME_OFFSET UNITYSDK_OFFSET(0x8A28B90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PostProcessQualityFeature_TypeDefinitionIndex = 20223;

	class PostProcessQualityFeature : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_s_PostProcessQualityMedium()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(PostProcessQualityFeature_TypeDefinitionIndex)->GetStaticField(0x6E98, 2);
		}
		static ::UnityEngine::Rendering::GlobalKeyword* StaticGet_s_PostProcessQualityHigh()
		{
			return (::UnityEngine::Rendering::GlobalKeyword*)Il2CppClass::FromTypeDefinitionIndex(PostProcessQualityFeature_TypeDefinitionIndex)->GetStaticField(0x6EA8, 2);
		}
		static ::System::Boolean* StaticGet_s_PostProcessGlobalKeywordsAvailable()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PostProcessQualityFeature_TypeDefinitionIndex)->GetStaticField(0x5FDC, 1);
		}
		static ::System::Boolean* StaticGet_s_PostProcessKeywordsInitialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PostProcessQualityFeature_TypeDefinitionIndex)->GetStaticField(0x5FDD, 1);
		}
		// static const ::System::String* kShaderKeywordPostProcessQualityMedium; // 0x0
		// static const ::System::String* kShaderKeywordPostProcessQualityHigh; // 0x0
		::miHoYo::HYG::OverrideEnumParameter_1<::PostProcessQuality>* postProcessQuality; // 0x18
		::miHoYo::HYG::OverrideEnumParameter_1<::PostProcessQuality>* bloomQuality; // 0x20
		::miHoYo::HYG::OverrideEnumParameter_1<::PostProcessQuality>* dofQuality; // 0x28
		::miHoYo::HYG::OverrideEnumParameter_1<::GTAOQuality>* gtaoQuality; // 0x30
		::miHoYo::HYG::OverrideBoolParameter* enableScreenSpaceOutline; // 0x38
		::miHoYo::HYG::OverrideBoolParameter* enableLightShaft; // 0x40
		::miHoYo::HYG::OverrideBoolParameter* enableMotionBlur; // 0x48
		::UnityEngine::Rendering::VolumeProfile* _qualityProfile; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSQUALITYFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ReleaseRuntime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSQUALITYFEATURE___IFIXBASEPROXY_RELEASERUNTIME_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSQUALITYFEATURE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}

		::System::Void ReleaseRuntime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSQUALITYFEATURE_RELEASERUNTIME_OFFSET))(this);
		}

		static ::System::Void EnsurePostProcessKeywordsInitialized()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSQUALITYFEATURE_ENSUREPOSTPROCESSKEYWORDSINITIALIZED_OFFSET))();
		}

		static ::System::Void ApplyPostProcessKeywords(::PostProcessQuality F489F8CE4C4D1749, ::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::PostProcessQuality, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSQUALITYFEATURE_APPLYPOSTPROCESSKEYWORDS_OFFSET))(F489F8CE4C4D1749, A22745965382A559);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_POSTPROCESSQUALITYFEATURE_APPLY_OFFSET))(this);
		}
	};
}

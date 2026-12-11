#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/IndirectLighting_IndirecDiffuseType.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class F22D959BD29856A1;
namespace UnityEngine { class ReflectionProbe; }

#define MIHOYO_HYG_REFLECTIONPROBEEDITORHELPER_AUTOPROPERTYSETUP_OFFSET UNITYSDK_OFFSET(0xB0C0B80)
#define MIHOYO_HYG_REFLECTIONPROBEEDITORHELPER_GET_PROBE_OFFSET UNITYSDK_OFFSET(0xB0C0AC0)
#define MIHOYO_HYG_REFLECTIONPROBEEDITORHELPER_NOINDIRECTLIGHTING_OFFSET UNITYSDK_OFFSET(0xB0C1EA0)
#define MIHOYO_HYG_REFLECTIONPROBEEDITORHELPER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB0C1A40)
#define MIHOYO_HYG_REFLECTIONPROBEEDITORHELPER_REFRESHREFLECTION_OFFSET UNITYSDK_OFFSET(0xB0C0220)
#define MIHOYO_HYG_REFLECTIONPROBEEDITORHELPER_SETINDIRECTDIFFUSEMODE_OFFSET UNITYSDK_OFFSET(0xB0C16A0)
#define MIHOYO_HYG_REFLECTIONPROBEEDITORHELPER_UPDATE_OFFSET UNITYSDK_OFFSET(0xB0C1FE0)
#define MIHOYO_HYG_REFLECTIONPROBEEDITORHELPER_USEREFLECTIONPROBELIGHTING_OFFSET UNITYSDK_OFFSET(0xB0C1600)
#define MIHOYO_HYG_REFLECTIONPROBEEDITORHELPER_USESHLIGHTING_OFFSET UNITYSDK_OFFSET(0xB0C1F40)
#define MIHOYO_HYG_REFLECTIONPROBEEDITORHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0xB0C1560)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ReflectionProbeEditorHelper_TypeDefinitionIndex = 6212;

	class ReflectionProbeEditorHelper : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean autoPreviewRefreshOn; // 0x20
		::System::Boolean timeSlicedAutoPreviewRefresh; // 0x21
		::System::Boolean sceneViewUseNewGI; // 0x22
		::System::Boolean enableSphericalReflection; // 0x23
		::System::Int32 customeResolution; // 0x24
		::System::Boolean blitToCamera; // 0x28
		::System::Boolean blitHistoryToCamera; // 0x29
		::System::Byte _padding0[0x6];
		::UnityEngine::ReflectionProbe* m_Probe; // 0x30
		::F22D959BD29856A1* m_DebugWindow; // 0x38
		::F22D959BD29856A1* m_HistoryDebugWindow; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REFLECTIONPROBEEDITORHELPER__CTOR_OFFSET))(this);
		}

		::System::Void RefreshReflection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REFLECTIONPROBEEDITORHELPER_REFRESHREFLECTION_OFFSET))(this);
		}

		::UnityEngine::ReflectionProbe* get_probe()
		{
			return ((::UnityEngine::ReflectionProbe*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REFLECTIONPROBEEDITORHELPER_GET_PROBE_OFFSET))(this);
		}

		::System::Void AutoPropertySetup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REFLECTIONPROBEEDITORHELPER_AUTOPROPERTYSETUP_OFFSET))(this);
		}

		::System::Void UseReflectionProbeLighting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REFLECTIONPROBEEDITORHELPER_USEREFLECTIONPROBELIGHTING_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REFLECTIONPROBEEDITORHELPER_ONDISABLE_OFFSET))(this);
		}

		::System::Void NoIndirectLighting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REFLECTIONPROBEEDITORHELPER_NOINDIRECTLIGHTING_OFFSET))(this);
		}

		::System::Void UseSHLighting()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REFLECTIONPROBEEDITORHELPER_USESHLIGHTING_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REFLECTIONPROBEEDITORHELPER_UPDATE_OFFSET))(this);
		}

		::System::Void SetIndirectDiffuseMode(::UnityEngine::Rendering::Universal::Internal::IndirectLighting_IndirecDiffuseType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::IndirectLighting_IndirecDiffuseType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_REFLECTIONPROBEEDITORHELPER_SETINDIRECTDIFFUSEMODE_OFFSET))(this, F001312809ED3B48);
		}
	};
}

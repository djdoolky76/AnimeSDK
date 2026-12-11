#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/Universal/PostProcessParams.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class PostProcessData; }
namespace UnityEngine::Rendering::Universal { class PostProcessPass; }
namespace UnityEngine::Rendering::Universal::Internal { class ColorGradingLutPass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASSES_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D443A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASSES_GET_AFTERPOSTPROCESSCOLOR_OFFSET UNITYSDK_OFFSET(0x14D44370)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASSES_GET_COLORGRADINGLUTPASS_OFFSET UNITYSDK_OFFSET(0x14D44550)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASSES_GET_COLORGRADINGLUT_OFFSET UNITYSDK_OFFSET(0x14D44390)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASSES_GET_FINALPOSTPROCESSPASS_OFFSET UNITYSDK_OFFSET(0x14D44560)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASSES_GET_ISCREATED_OFFSET UNITYSDK_OFFSET(0x14D446B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASSES_GET_POSTPROCESSPASS_OFFSET UNITYSDK_OFFSET(0x14D44380)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASSES_RECREATE_OFFSET UNITYSDK_OFFSET(0x14D43F10)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASSES_RELEASERENDERTARGETS_OFFSET UNITYSDK_OFFSET(0x14D44570)
#define UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASSES__CTOR_OFFSET UNITYSDK_OFFSET(0x14D43EE0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PostProcessPasses_TypeDefinitionIndex = 47330;

	struct alignas(8) PostProcessPasses
	{
		::UnityEngine::Rendering::Universal::Internal::ColorGradingLutPass* m_ColorGradingLutPass; // 0x10
		::UnityEngine::Rendering::Universal::PostProcessPass* m_PostProcessPass; // 0x18
		::UnityEngine::Rendering::Universal::PostProcessPass* m_FinalPostProcessPass; // 0x20
		::UnityEngine::Rendering::RTHandle* m_AfterPostProcessColor; // 0x28
		::UnityEngine::Rendering::RTHandle* m_ColorGradingLut; // 0x30
		::UnityEngine::Rendering::Universal::PostProcessData* m_RendererPostProcessData; // 0x38
		::UnityEngine::Rendering::Universal::PostProcessData* m_CurrentPostProcessData; // 0x40
		::UnityEngine::Material* m_BlitMaterial; // 0x48

		::System::Void _ctor(::UnityEngine::Rendering::Universal::PostProcessData* A172BA65E440DFFB, ::UnityEngine::Rendering::Universal::PostProcessParams& E5B8540EEF357727)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::PostProcessData*, ::UnityEngine::Rendering::Universal::PostProcessParams&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASSES__CTOR_OFFSET))(this, A172BA65E440DFFB, E5B8540EEF357727);
		}

		::System::Void Recreate(::UnityEngine::Rendering::Universal::PostProcessData* AB86B43DFE29D347, ::UnityEngine::Rendering::Universal::PostProcessParams& BFEFC24E4529A6AC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::PostProcessData*, ::UnityEngine::Rendering::Universal::PostProcessParams&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASSES_RECREATE_OFFSET))(this, AB86B43DFE29D347, BFEFC24E4529A6AC);
		}

		::UnityEngine::Rendering::RTHandle* get_afterPostProcessColor()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASSES_GET_AFTERPOSTPROCESSCOLOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::PostProcessPass* get_postProcessPass()
		{
			return ((::UnityEngine::Rendering::Universal::PostProcessPass*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASSES_GET_POSTPROCESSPASS_OFFSET))(this);
		}

		::UnityEngine::Rendering::RTHandle* get_colorGradingLut()
		{
			return ((::UnityEngine::Rendering::RTHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASSES_GET_COLORGRADINGLUT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASSES_DISPOSE_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::Internal::ColorGradingLutPass* get_colorGradingLutPass()
		{
			return ((::UnityEngine::Rendering::Universal::Internal::ColorGradingLutPass*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASSES_GET_COLORGRADINGLUTPASS_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::PostProcessPass* get_finalPostProcessPass()
		{
			return ((::UnityEngine::Rendering::Universal::PostProcessPass*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASSES_GET_FINALPOSTPROCESSPASS_OFFSET))(this);
		}

		::System::Void ReleaseRenderTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASSES_RELEASERENDERTARGETS_OFFSET))(this);
		}

		::System::Boolean get_isCreated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_POSTPROCESSPASSES_GET_ISCREATED_OFFSET))(this);
		}
	};
}

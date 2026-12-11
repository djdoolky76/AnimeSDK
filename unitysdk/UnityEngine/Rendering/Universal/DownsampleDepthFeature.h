#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine::Rendering::Universal { class DownsampleDepthFeature_DownsampleCheckerboardDepthPass; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14E824B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14E82690)
#define UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E82700)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DownsampleDepthFeature_TypeDefinitionIndex = 48155;

	class DownsampleDepthFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		::miHoYo::HYG::SoftReference_1<::UnityEngine::ComputeShader*>* m_DownsampleCheckerboardDepthShaderRef; // 0x20
		::UnityEngine::ComputeShader* _computeShader; // 0x28
		::UnityEngine::Rendering::Universal::RenderPassEvent DownsampleDepthEvent; // 0x30
		::System::Int32 DownsampleDepthEventOffset; // 0x34
		::UnityEngine::Rendering::Universal::DownsampleDepthFeature_DownsampleCheckerboardDepthPass* m_DownsampleChckerboardDepthPass; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE_CREATE_OFFSET))(this);
		}
	};
}

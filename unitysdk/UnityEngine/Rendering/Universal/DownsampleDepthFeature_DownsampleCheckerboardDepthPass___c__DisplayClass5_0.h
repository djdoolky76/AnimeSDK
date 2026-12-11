#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering::Universal { class DownsampleDepthFeature_DownsampleCheckerboardDepthPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE_DOWNSAMPLECHECKERBOARDDEPTHPASS___C__DISPLAYCLASS5_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14E83430)
#define UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE_DOWNSAMPLECHECKERBOARDDEPTHPASS___C__DISPLAYCLASS5_0__RENDER_B__0_OFFSET UNITYSDK_OFFSET(0x14E83540)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DownsampleDepthFeature_DownsampleCheckerboardDepthPass___c__DisplayClass5_0_TypeDefinitionIndex = 48153;

	class DownsampleDepthFeature_DownsampleCheckerboardDepthPass___c__DisplayClass5_0 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::DownsampleDepthFeature_DownsampleCheckerboardDepthPass_PassData* passData; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE_DOWNSAMPLECHECKERBOARDDEPTHPASS___C__DISPLAYCLASS5_0__CTOR_OFFSET))(this);
		}

		::System::Void _Render_b__0(::UnityEngine::Rendering::Universal::DownsampleDepthFeature_DownsampleCheckerboardDepthPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::DownsampleDepthFeature_DownsampleCheckerboardDepthPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE_DOWNSAMPLECHECKERBOARDDEPTHPASS___C__DISPLAYCLASS5_0__RENDER_B__0_OFFSET))(this, AB86B43DFE29D347, EFF8DE3240CAF48C);
		}
	};
}

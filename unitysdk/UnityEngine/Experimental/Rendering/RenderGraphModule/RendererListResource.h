#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/RendererUtils/RendererListDesc.h"
#include "unitysdk/UnityEngine/Rendering/RendererList.h"

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERERLISTRESOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CE6AF0)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RendererListResource_TypeDefinitionIndex = 54556;

	struct alignas(4) RendererListResource
	{
		::UnityEngine::Rendering::RendererUtils::RendererListDesc desc; // 0x10
		::UnityEngine::Rendering::RendererList rendererList; // 0xE0

		::System::Void _ctor(::UnityEngine::Rendering::RendererUtils::RendererListDesc& A647DED12DEDADCB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RendererUtils::RendererListDesc&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERERLISTRESOURCE__CTOR_OFFSET))(this, A647DED12DEDADCB);
		}
	};
}

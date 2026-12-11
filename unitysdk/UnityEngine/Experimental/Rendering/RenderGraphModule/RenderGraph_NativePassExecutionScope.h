#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_NATIVEPASSEXECUTIONSCOPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14CE3740)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_NATIVEPASSEXECUTIONSCOPE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CE3720)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraph_NativePassExecutionScope_TypeDefinitionIndex = 54433;

	struct alignas(8) RenderGraph_NativePassExecutionScope
	{
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* m_Context; // 0x10

		::System::Void _ctor(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_NATIVEPASSEXECUTIONSCOPE__CTOR_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_NATIVEPASSEXECUTIONSCOPE_DISPOSE_OFFSET))(this);
		}
	};
}

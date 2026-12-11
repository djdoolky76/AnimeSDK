#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/GraphicsFence.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphPass; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_COMPILEDPASSINFO_GET_ALLOWPASSCULLING_OFFSET UNITYSDK_OFFSET(0x14CE30C0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_COMPILEDPASSINFO_RESET_OFFSET UNITYSDK_OFFSET(0x14CE30E0)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraph_CompiledPassInfo_TypeDefinitionIndex = 54428;

	struct alignas(8) RenderGraph_CompiledPassInfo
	{
		::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphPass* pass; // 0x10
		::Il2CppArray<::System::Collections::Generic::List_1<::System::Int32>*>* resourceCreateList; // 0x18
		::Il2CppArray<::System::Collections::Generic::List_1<::System::Int32>*>* resourceReleaseList; // 0x20
		::System::Int32 refCount; // 0x28
		::System::Boolean culled; // 0x2C
		::System::Boolean culledByRendererList; // 0x2D
		::System::Boolean hasSideEffect; // 0x2E
		::System::Byte _padding0[0x1];
		::System::Int32 syncToPassIndex; // 0x30
		::System::Int32 syncFromPassIndex; // 0x34
		::System::Boolean needGraphicsFence; // 0x38
		::System::Byte _padding1[0x7];
		::UnityEngine::Rendering::GraphicsFence fence; // 0x40
		::System::Boolean enableAsyncCompute; // 0x50

		::System::Boolean get_allowPassCulling()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_COMPILEDPASSINFO_GET_ALLOWPASSCULLING_OFFSET))(this);
		}

		::System::Void Reset(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphPass* AC63F4234E5AC364)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphPass*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_COMPILEDPASSINFO_RESET_OFFSET))(this, AC63F4234E5AC364);
		}
	};
}

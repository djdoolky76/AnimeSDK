#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_COMPILEDRESOURCEINFO_RESET_OFFSET UNITYSDK_OFFSET(0x14CE2FF0)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraph_CompiledResourceInfo_TypeDefinitionIndex = 54427;

	struct alignas(8) RenderGraph_CompiledResourceInfo
	{
		::System::Collections::Generic::List_1<::System::Int32>* producers; // 0x10
		::System::Collections::Generic::List_1<::System::Int32>* consumers; // 0x18
		::System::Int32 refCount; // 0x20
		::System::Boolean imported; // 0x24

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_COMPILEDRESOURCEINFO_RESET_OFFSET))(this);
		}
	};
}

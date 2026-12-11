#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraphDebugData_PassDebugData_TypeDefinitionIndex = 54424;

	struct alignas(8) RenderGraphDebugData_PassDebugData
	{
		::System::String* name; // 0x10
		::Il2CppArray<::System::Collections::Generic::List_1<::System::Int32>*>* resourceReadLists; // 0x18
		::Il2CppArray<::System::Collections::Generic::List_1<::System::Int32>*>* resourceWriteLists; // 0x20
		::System::Boolean culled; // 0x28
		::System::Boolean async; // 0x29
		::System::Byte _padding0[0x2];
		::System::Int32 syncToPassIndex; // 0x2C
		::System::Int32 syncFromPassIndex; // 0x30
		::System::Boolean generateDebugData; // 0x34
	};
}

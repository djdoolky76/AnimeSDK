#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraphDebugData_ResourceDebugData_TypeDefinitionIndex = 54425;

	struct alignas(8) RenderGraphDebugData_ResourceDebugData
	{
		::System::String* name; // 0x10
		::System::Boolean imported; // 0x18
		::System::Byte _padding0[0x3];
		::System::Int32 creationPassIndex; // 0x1C
		::System::Int32 releasePassIndex; // 0x20
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::System::Int32>* consumerList; // 0x28
		::System::Collections::Generic::List_1<::System::Int32>* producerList; // 0x30
	};
}

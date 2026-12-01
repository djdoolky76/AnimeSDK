#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace ConfigModuleLib::Runtime
{
	inline static constexpr unsigned int ConfigModuleAccessObserver_TaskChainResourceObserver_StartedInsideEntry_TypeDefinitionIndex = 8552;

	struct alignas(8) ConfigModuleAccessObserver_TaskChainResourceObserver_StartedInsideEntry
	{
		::System::Int32 OperationId; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::String*>* Paths; // 0x18
		::System::Int64 StartTicks; // 0x20
		::System::Int64 EndTicks; // 0x28
	};
}

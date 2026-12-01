#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/ConfigModuleAccessLoadAction.h"
#include "unitysdk/ConfigModuleLib/Runtime/ConfigModuleAccessOperation.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace ConfigModuleLib::Runtime
{
	inline static constexpr unsigned int ConfigModuleAccessEvent_TypeDefinitionIndex = 8414;

	struct alignas(8) ConfigModuleAccessEvent
	{
		::System::Type* ModuleType; // 0x10
		::System::String* DataName; // 0x18
		::ConfigModuleLib::Runtime::ConfigModuleAccessOperation Operation; // 0x20
		::System::Byte _padding0[0x4];
		::System::String* Phase; // 0x28
		::System::Int64 TimestampUs; // 0x30
		::Il2CppArray<::System::String*>* Stack; // 0x38
		::ConfigModuleLib::Runtime::ConfigModuleAccessLoadAction LoadAction; // 0x40
		::System::Boolean Async; // 0x41
		::System::Byte _padding1[0x2];
		::System::Single LoadMs; // 0x44
		::System::Collections::Generic::List_1<::System::String*>* AssetPaths; // 0x48
	};
}

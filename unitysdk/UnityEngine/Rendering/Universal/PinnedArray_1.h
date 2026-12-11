#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/InteropServices/GCHandle.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

namespace System { class Object; }

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int PinnedArray_1_TypeDefinitionIndex = 47626;

	template <typename T>
	struct alignas(8) PinnedArray_1
	{
		::Il2CppArray<::System::Object*>* managedArray; // 0x0
		::System::Runtime::InteropServices::GCHandle handle; // 0x0
		::Unity::Collections::NativeArray_1<::System::Object*> nativeArray; // 0x0
	};
}

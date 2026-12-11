#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

namespace UnityEngine { class Object; }

#define UNITYENGINE_TYPEDISPATCHDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1506A4A0)

namespace UnityEngine
{
	inline static constexpr unsigned int TypeDispatchData_TypeDefinitionIndex = 52384;

	struct alignas(8) TypeDispatchData
	{
		::Il2CppArray<::UnityEngine::Object*>* changed; // 0x10
		::Unity::Collections::NativeArray_1<::System::Int32> changedID; // 0x18
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::System::Int32> destroyedID; // 0x28

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_TYPEDISPATCHDATA_DISPOSE_OFFSET))(this);
		}
	};
}

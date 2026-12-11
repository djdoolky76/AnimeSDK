#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/LowLevel/Unsafe/UnsafeStream.h"

#define UNITY_COLLECTIONS_NATIVESTREAM_ALLOCATEFOREACH_OFFSET UNITYSDK_OFFSET(0x14B41410)
#define UNITY_COLLECTIONS_NATIVESTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B413F0)
#define UNITY_COLLECTIONS_NATIVESTREAM_GET_ISCREATED_OFFSET UNITYSDK_OFFSET(0x14B41400)

namespace Unity::Collections
{
	inline static constexpr unsigned int NativeStream_TypeDefinitionIndex = 59504;

	struct alignas(4) NativeStream
	{
		::Unity::Collections::LowLevel::Unsafe::UnsafeStream m_Stream; // 0x10

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVESTREAM_DISPOSE_OFFSET))(this);
		}

		::System::Boolean get_IsCreated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVESTREAM_GET_ISCREATED_OFFSET))(this);
		}

		::System::Void AllocateForEach(::System::Int32 A75E4E9698B697FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_NATIVESTREAM_ALLOCATEFOREACH_OFFSET))(this, A75E4E9698B697FD);
		}
	};
}

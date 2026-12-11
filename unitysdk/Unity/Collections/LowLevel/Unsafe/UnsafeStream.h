#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_Block.h"

#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFESTREAM_ALLOCATEFOREACH_OFFSET UNITYSDK_OFFSET(0x14B3BF60)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFESTREAM_DEALLOCATE_OFFSET UNITYSDK_OFFSET(0x14B3C040)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFESTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14B36A00)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFESTREAM_GET_ISCREATED_OFFSET UNITYSDK_OFFSET(0x14B3C370)

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int UnsafeStream_TypeDefinitionIndex = 59428;

	struct alignas(4) UnsafeStream
	{
		::Unity::Collections::AllocatorManager_Block m_BlockData; // 0x10

		::System::Void AllocateForEach(::System::Int32 A75E4E9698B697FD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFESTREAM_ALLOCATEFOREACH_OFFSET))(this, A75E4E9698B697FD);
		}

		::System::Void Deallocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFESTREAM_DEALLOCATE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFESTREAM_DISPOSE_OFFSET))(this);
		}

		::System::Boolean get_IsCreated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFESTREAM_GET_ISCREATED_OFFSET))(this);
		}
	};
}

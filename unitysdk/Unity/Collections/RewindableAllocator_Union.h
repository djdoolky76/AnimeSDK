#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_UNION_GET_M_ALLOCCOUNT_OFFSET UNITYSDK_OFFSET(0x14B3F330)
#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_UNION_GET_M_CURRENT_OFFSET UNITYSDK_OFFSET(0x14B3F2F0)
#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_UNION_SET_M_ALLOCCOUNT_OFFSET UNITYSDK_OFFSET(0x14B3F340)
#define UNITY_COLLECTIONS_REWINDABLEALLOCATOR_UNION_SET_M_CURRENT_OFFSET UNITYSDK_OFFSET(0x14B3F300)

namespace Unity::Collections
{
	inline static constexpr unsigned int RewindableAllocator_Union_TypeDefinitionIndex = 59456;

	struct alignas(4) RewindableAllocator_Union
	{
		::System::Int64 m_long; // 0x10

		::System::Int64 get_m_current()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_UNION_GET_M_CURRENT_OFFSET))(this);
		}

		::System::Void set_m_current(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_UNION_SET_M_CURRENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_m_allocCount()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_UNION_GET_M_ALLOCCOUNT_OFFSET))(this);
		}

		::System::Void set_m_allocCount(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_REWINDABLEALLOCATOR_UNION_SET_M_ALLOCCOUNT_OFFSET))(this, E195662459BB85EA);
		}
	};
}

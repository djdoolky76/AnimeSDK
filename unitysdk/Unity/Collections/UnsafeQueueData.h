#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/AllocatorManager_AllocatorHandle.h"

#define UNITY_COLLECTIONS_UNSAFEQUEUEDATA_DEALLOCATEQUEUE_OFFSET UNITYSDK_OFFSET(0x14B35490)
#define UNITY_COLLECTIONS_UNSAFEQUEUEDATA_GETCURRENTWRITEBLOCKTLS_OFFSET UNITYSDK_OFFSET(0x14B40FC0)
#define UNITY_COLLECTIONS_UNSAFEQUEUEDATA_SETCURRENTWRITEBLOCKTLS_OFFSET UNITYSDK_OFFSET(0x14B40FB0)

namespace Unity::Collections
{
	inline static constexpr unsigned int UnsafeQueueData_TypeDefinitionIndex = 59488;

	struct alignas(8) UnsafeQueueData
	{
		::System::IntPtr m_FirstBlock; // 0x10
		::System::IntPtr m_LastBlock; // 0x18
		::System::Int32 m_MaxItems; // 0x20
		::System::Int32 m_CurrentRead; // 0x24
		::PVOID m_CurrentWriteBlockTLS; // 0x28

		static ::System::Void DeallocateQueue(::PVOID AB86B43DFE29D347, ::PVOID FBD4C448C2649CAE, ::Unity::Collections::AllocatorManager_AllocatorHandle ADD5F125E100AECE)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID, ::Unity::Collections::AllocatorManager_AllocatorHandle))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNSAFEQUEUEDATA_DEALLOCATEQUEUE_OFFSET))(AB86B43DFE29D347, FBD4C448C2649CAE, ADD5F125E100AECE);
		}

		::System::Void SetCurrentWriteBlockTLS(::System::Int32 A89974D8F5524FAC, ::PVOID B4705B012AC71A3A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNSAFEQUEUEDATA_SETCURRENTWRITEBLOCKTLS_OFFSET))(this, A89974D8F5524FAC, B4705B012AC71A3A);
		}

		::PVOID GetCurrentWriteBlockTLS(::System::Int32 A89974D8F5524FAC)
		{
			return ((::PVOID(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_UNSAFEQUEUEDATA_GETCURRENTWRITEBLOCKTLS_OFFSET))(this, A89974D8F5524FAC);
		}
	};
}

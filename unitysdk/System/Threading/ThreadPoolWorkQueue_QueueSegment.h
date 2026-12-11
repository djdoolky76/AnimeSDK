#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Threading { class IThreadPoolWorkItem; }

#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_COMPAREEXCHANGEINDEXES_OFFSET UNITYSDK_OFFSET(0x1424FE40)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_GETINDEXES_OFFSET UNITYSDK_OFFSET(0x1424FE20)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_ISUSEDUP_OFFSET UNITYSDK_OFFSET(0x1424F740)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_TRYDEQUEUE_OFFSET UNITYSDK_OFFSET(0x1424F630)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_TRYENQUEUE_OFFSET UNITYSDK_OFFSET(0x1424F0D0)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x1424F0A0)

namespace System::Threading
{
	inline static constexpr unsigned int ThreadPoolWorkQueue_QueueSegment_TypeDefinitionIndex = 42455;

	class ThreadPoolWorkQueue_QueueSegment : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Threading::IThreadPoolWorkItem*>* nodes; // 0x10
		::System::Threading::ThreadPoolWorkQueue_QueueSegment* Next; // 0x18
		::System::Int32 indexes; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT__CTOR_OFFSET))(this);
		}

		::System::Void GetIndexes(::System::Int32& EAF18C33CBA7860C, ::System::Int32& B67DE44D9F9E4F19)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_GETINDEXES_OFFSET))(this, EAF18C33CBA7860C, B67DE44D9F9E4F19);
		}

		::System::Boolean CompareExchangeIndexes(::System::Int32& B9E600A9C3880FA6, ::System::Int32 E55586FC129DA439, ::System::Int32& A43A6680A30D82FB, ::System::Int32 A8FB194881A6D134)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&, ::System::Int32, ::System::Int32&, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_COMPAREEXCHANGEINDEXES_OFFSET))(this, B9E600A9C3880FA6, E55586FC129DA439, A43A6680A30D82FB, A8FB194881A6D134);
		}

		::System::Boolean IsUsedUp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_ISUSEDUP_OFFSET))(this);
		}

		::System::Boolean TryEnqueue(::System::Threading::IThreadPoolWorkItem* B689296A1EA608B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Threading::IThreadPoolWorkItem*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_TRYENQUEUE_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Boolean TryDequeue(::System::Threading::IThreadPoolWorkItem*& B689296A1EA608B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Threading::IThreadPoolWorkItem*&))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOLWORKQUEUE_QUEUESEGMENT_TRYDEQUEUE_OFFSET))(this, B689296A1EA608B3);
		}
	};
}

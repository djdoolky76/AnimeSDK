#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/SpinLock.h"
#include "unitysdk/System/Object.h"

namespace System::Threading { class IThreadPoolWorkItem; }

#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_LOCALFINDANDPOP_OFFSET UNITYSDK_OFFSET(0x1424F800)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_LOCALPOP_OFFSET UNITYSDK_OFFSET(0x1424F370)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_LOCALPUSH_OFFSET UNITYSDK_OFFSET(0x1424EB90)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_TRYSTEAL_1_OFFSET UNITYSDK_OFFSET(0x1424FB60)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_TRYSTEAL_OFFSET UNITYSDK_OFFSET(0x1424F770)
#define SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE__CTOR_OFFSET UNITYSDK_OFFSET(0x1424FDE0)

namespace System::Threading
{
	inline static constexpr unsigned int ThreadPoolWorkQueue_WorkStealingQueue_TypeDefinitionIndex = 42454;

	class ThreadPoolWorkQueue_WorkStealingQueue : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Threading::IThreadPoolWorkItem*>* m_array; // 0x10
		::System::Int32 m_headIndex; // 0x18
		::System::Int32 m_tailIndex; // 0x1C
		::System::Int32 m_mask; // 0x20
		::System::Threading::SpinLock m_foreignLock; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE__CTOR_OFFSET))(this);
		}

		::System::Void LocalPush(::System::Threading::IThreadPoolWorkItem* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::IThreadPoolWorkItem*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_LOCALPUSH_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean LocalFindAndPop(::System::Threading::IThreadPoolWorkItem* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Threading::IThreadPoolWorkItem*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_LOCALFINDANDPOP_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean LocalPop(::System::Threading::IThreadPoolWorkItem*& E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Threading::IThreadPoolWorkItem*&))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_LOCALPOP_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean TrySteal(::System::Threading::IThreadPoolWorkItem*& E6305A864FEE47A4, ::System::Boolean& B44B07D1A0BD69CF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Threading::IThreadPoolWorkItem*&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_TRYSTEAL_OFFSET))(this, E6305A864FEE47A4, B44B07D1A0BD69CF);
		}

		::System::Boolean TrySteal_1(::System::Threading::IThreadPoolWorkItem*& E6305A864FEE47A4, ::System::Boolean& B44B07D1A0BD69CF, ::System::Int32 F597C3036CB4BD00)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Threading::IThreadPoolWorkItem*&, ::System::Boolean&, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOLWORKQUEUE_WORKSTEALINGQUEUE_TRYSTEAL_1_OFFSET))(this, E6305A864FEE47A4, B44B07D1A0BD69CF, F597C3036CB4BD00);
		}
	};
}

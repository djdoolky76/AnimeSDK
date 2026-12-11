#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/StackCrawlMark.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/TimeSpan.h"

namespace System::Threading { class IThreadPoolWorkItem; }
namespace System::Threading { class RegisteredWaitHandle; }
namespace System::Threading { class WaitCallback; }
namespace System::Threading { class WaitHandle; }
namespace System::Threading { class WaitOrTimerCallback; }

#define SYSTEM_THREADING_THREADPOOL_ENSUREVMINITIALIZED_OFFSET UNITYSDK_OFFSET(0x14315190)
#define SYSTEM_THREADING_THREADPOOL_GET_ISTHREADPOOLTHREAD_OFFSET UNITYSDK_OFFSET(0x143157A0)
#define SYSTEM_THREADING_THREADPOOL_INITIALIZEVMTP_OFFSET UNITYSDK_OFFSET(0x14315840)
#define SYSTEM_THREADING_THREADPOOL_NOTIFYWORKITEMCOMPLETE_OFFSET UNITYSDK_OFFSET(0x143159A0)
#define SYSTEM_THREADING_THREADPOOL_NOTIFYWORKITEMPROGRESSNATIVE_OFFSET UNITYSDK_OFFSET(0x143153A0)
#define SYSTEM_THREADING_THREADPOOL_NOTIFYWORKITEMPROGRESS_OFFSET UNITYSDK_OFFSET(0x143152B0)
#define SYSTEM_THREADING_THREADPOOL_NOTIFYWORKITEMQUEUED_OFFSET UNITYSDK_OFFSET(0x143156C0)
#define SYSTEM_THREADING_THREADPOOL_QUEUEUSERWORKITEMHELPER_OFFSET UNITYSDK_OFFSET(0x14315050)
#define SYSTEM_THREADING_THREADPOOL_QUEUEUSERWORKITEM_2_OFFSET UNITYSDK_OFFSET(0x14315A60)
#define SYSTEM_THREADING_THREADPOOL_QUEUEUSERWORKITEM_OFFSET UNITYSDK_OFFSET(0x14315030)
#define SYSTEM_THREADING_THREADPOOL_REGISTERWAITFORSINGLEOBJECT_1_OFFSET UNITYSDK_OFFSET(0x14315860)
#define SYSTEM_THREADING_THREADPOOL_REGISTERWAITFORSINGLEOBJECT_2_OFFSET UNITYSDK_OFFSET(0x143154E0)
#define SYSTEM_THREADING_THREADPOOL_REGISTERWAITFORSINGLEOBJECT_OFFSET UNITYSDK_OFFSET(0x14315430)
#define SYSTEM_THREADING_THREADPOOL_REPORTTHREADSTATUS_OFFSET UNITYSDK_OFFSET(0x143156B0)
#define SYSTEM_THREADING_THREADPOOL_REQUESTWORKERTHREAD_OFFSET UNITYSDK_OFFSET(0x143151F0)
#define SYSTEM_THREADING_THREADPOOL_TRYPOPCUSTOMWORKITEM_OFFSET UNITYSDK_OFFSET(0x143156D0)
#define SYSTEM_THREADING_THREADPOOL_UNSAFEQUEUECUSTOMWORKITEM_OFFSET UNITYSDK_OFFSET(0x14315200)
#define SYSTEM_THREADING_THREADPOOL_UNSAFEQUEUEUSERWORKITEM_OFFSET UNITYSDK_OFFSET(0x14315290)

namespace System::Threading
{
	inline static constexpr unsigned int ThreadPool_TypeDefinitionIndex = 42936;

	class ThreadPool : public ::System::Object
	{
	public:
		static ::System::Boolean QueueUserWorkItem(::System::Threading::WaitCallback* E72EDA4EF58A5DCB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::System::Threading::WaitCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOL_QUEUEUSERWORKITEM_OFFSET))(E72EDA4EF58A5DCB, E4A1E691C4AF0F81);
		}

		static ::System::Boolean QueueUserWorkItemHelper(::System::Threading::WaitCallback* E72EDA4EF58A5DCB, ::System::Object* E4A1E691C4AF0F81, ::System::Threading::StackCrawlMark& FC055F01E0B30C89, ::System::Boolean F4A5C2AE918D7E6C, ::System::Boolean B844D9E843F00FBC)
		{
			return ((::System::Boolean(*)(::System::Threading::WaitCallback*, ::System::Object*, ::System::Threading::StackCrawlMark&, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOL_QUEUEUSERWORKITEMHELPER_OFFSET))(E72EDA4EF58A5DCB, E4A1E691C4AF0F81, FC055F01E0B30C89, F4A5C2AE918D7E6C, B844D9E843F00FBC);
		}

		static ::System::Boolean RequestWorkerThread()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOL_REQUESTWORKERTHREAD_OFFSET))();
		}

		static ::System::Void UnsafeQueueCustomWorkItem(::System::Threading::IThreadPoolWorkItem* FB9C3D5143EDBFE0, ::System::Boolean B844D9E843F00FBC)
		{
			return ((::System::Void(*)(::System::Threading::IThreadPoolWorkItem*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOL_UNSAFEQUEUECUSTOMWORKITEM_OFFSET))(FB9C3D5143EDBFE0, B844D9E843F00FBC);
		}

		static ::System::Boolean UnsafeQueueUserWorkItem(::System::Threading::WaitCallback* E72EDA4EF58A5DCB, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::Boolean(*)(::System::Threading::WaitCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOL_UNSAFEQUEUEUSERWORKITEM_OFFSET))(E72EDA4EF58A5DCB, E4A1E691C4AF0F81);
		}

		static ::System::Void NotifyWorkItemProgress()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOL_NOTIFYWORKITEMPROGRESS_OFFSET))();
		}

		static ::System::Threading::RegisteredWaitHandle* RegisterWaitForSingleObject(::System::Threading::WaitHandle* A4BB6678B76C2BAD, ::System::Threading::WaitOrTimerCallback* E72EDA4EF58A5DCB, ::System::Object* E4A1E691C4AF0F81, ::System::Int32 FA2A2373F747079E, ::System::Boolean B493F64291027FC4)
		{
			return ((::System::Threading::RegisteredWaitHandle*(*)(::System::Threading::WaitHandle*, ::System::Threading::WaitOrTimerCallback*, ::System::Object*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOL_REGISTERWAITFORSINGLEOBJECT_OFFSET))(A4BB6678B76C2BAD, E72EDA4EF58A5DCB, E4A1E691C4AF0F81, FA2A2373F747079E, B493F64291027FC4);
		}

		static ::System::Void ReportThreadStatus(::System::Boolean F60413D1E0529824)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOL_REPORTTHREADSTATUS_OFFSET))(F60413D1E0529824);
		}

		static ::System::Void NotifyWorkItemQueued()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOL_NOTIFYWORKITEMQUEUED_OFFSET))();
		}

		static ::System::Boolean TryPopCustomWorkItem(::System::Threading::IThreadPoolWorkItem* FB9C3D5143EDBFE0)
		{
			return ((::System::Boolean(*)(::System::Threading::IThreadPoolWorkItem*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOL_TRYPOPCUSTOMWORKITEM_OFFSET))(FB9C3D5143EDBFE0);
		}

		static ::System::Boolean get_IsThreadPoolThread()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOL_GET_ISTHREADPOOLTHREAD_OFFSET))();
		}

		static ::System::Void EnsureVMInitialized()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOL_ENSUREVMINITIALIZED_OFFSET))();
		}

		static ::System::Threading::RegisteredWaitHandle* RegisterWaitForSingleObject_1(::System::Threading::WaitHandle* A4BB6678B76C2BAD, ::System::Threading::WaitOrTimerCallback* E72EDA4EF58A5DCB, ::System::Object* E4A1E691C4AF0F81, ::System::TimeSpan BF5A6931772DE230, ::System::Boolean B493F64291027FC4)
		{
			return ((::System::Threading::RegisteredWaitHandle*(*)(::System::Threading::WaitHandle*, ::System::Threading::WaitOrTimerCallback*, ::System::Object*, ::System::TimeSpan, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOL_REGISTERWAITFORSINGLEOBJECT_1_OFFSET))(A4BB6678B76C2BAD, E72EDA4EF58A5DCB, E4A1E691C4AF0F81, BF5A6931772DE230, B493F64291027FC4);
		}

		static ::System::Threading::RegisteredWaitHandle* RegisterWaitForSingleObject_2(::System::Threading::WaitHandle* A4BB6678B76C2BAD, ::System::Threading::WaitOrTimerCallback* E72EDA4EF58A5DCB, ::System::Object* E4A1E691C4AF0F81, ::System::UInt32 FA2A2373F747079E, ::System::Boolean B493F64291027FC4, ::System::Threading::StackCrawlMark& FC055F01E0B30C89, ::System::Boolean F4A5C2AE918D7E6C)
		{
			return ((::System::Threading::RegisteredWaitHandle*(*)(::System::Threading::WaitHandle*, ::System::Threading::WaitOrTimerCallback*, ::System::Object*, ::System::UInt32, ::System::Boolean, ::System::Threading::StackCrawlMark&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOL_REGISTERWAITFORSINGLEOBJECT_2_OFFSET))(A4BB6678B76C2BAD, E72EDA4EF58A5DCB, E4A1E691C4AF0F81, FA2A2373F747079E, B493F64291027FC4, FC055F01E0B30C89, F4A5C2AE918D7E6C);
		}

		static ::System::Void NotifyWorkItemProgressNative()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOL_NOTIFYWORKITEMPROGRESSNATIVE_OFFSET))();
		}

		static ::System::Boolean NotifyWorkItemComplete()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOL_NOTIFYWORKITEMCOMPLETE_OFFSET))();
		}

		static ::System::Void InitializeVMTp(::System::Boolean& B71979AFA1835682)
		{
			return ((::System::Void(*)(::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOL_INITIALIZEVMTP_OFFSET))(B71979AFA1835682);
		}

		static ::System::Boolean QueueUserWorkItem_2(::System::Threading::WaitCallback* E72EDA4EF58A5DCB)
		{
			return ((::System::Boolean(*)(::System::Threading::WaitCallback*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_THREADPOOL_QUEUEUSERWORKITEM_2_OFFSET))(E72EDA4EF58A5DCB);
		}
	};
}

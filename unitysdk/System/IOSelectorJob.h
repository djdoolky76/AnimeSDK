#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IOOperation.h"
#include "unitysdk/System/Object.h"

namespace System { class IOAsyncCallback; }
namespace System { class IOAsyncResult; }
namespace System::Threading { class ThreadAbortException; }

#define SYSTEM_IOSELECTORJOB_MARKDISPOSED_OFFSET UNITYSDK_OFFSET(0x14AE6CA0)
#define SYSTEM_IOSELECTORJOB_SYSTEM_THREADING_ITHREADPOOLWORKITEM_EXECUTEWORKITEM_OFFSET UNITYSDK_OFFSET(0x14AE6CF0)
#define SYSTEM_IOSELECTORJOB_SYSTEM_THREADING_ITHREADPOOLWORKITEM_MARKABORTED_OFFSET UNITYSDK_OFFSET(0x14AE6CE0)
#define SYSTEM_IOSELECTORJOB__CTOR_OFFSET UNITYSDK_OFFSET(0x14AE6CD0)

namespace System
{
	inline static constexpr unsigned int IOSelectorJob_TypeDefinitionIndex = 50552;

	class IOSelectorJob : public ::System::Object
	{
	public:
		::System::IOOperation operation; // 0x10
		::System::Byte _padding0[0x4];
		::System::IOAsyncCallback* callback; // 0x18
		::System::IOAsyncResult* state; // 0x20

		::System::Void _ctor(::System::IOOperation AB15D141AA907F63, ::System::IOAsyncCallback* B3D271288425E9AB, ::System::IOAsyncResult* E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::IOOperation, ::System::IOAsyncCallback*, ::System::IOAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_IOSELECTORJOB__CTOR_OFFSET))(this, AB15D141AA907F63, B3D271288425E9AB, E4A1E691C4AF0F81);
		}

		::System::Void MarkDisposed()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IOSELECTORJOB_MARKDISPOSED_OFFSET))(this);
		}

		::System::Void System_Threading_IThreadPoolWorkItem_MarkAborted(::System::Threading::ThreadAbortException* FC435DA4BA3A28E0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::ThreadAbortException*))((::PBYTE)hIl2Cpp + SYSTEM_IOSELECTORJOB_SYSTEM_THREADING_ITHREADPOOLWORKITEM_MARKABORTED_OFFSET))(this, FC435DA4BA3A28E0);
		}

		::System::Void System_Threading_IThreadPoolWorkItem_ExecuteWorkItem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IOSELECTORJOB_SYSTEM_THREADING_ITHREADPOOLWORKITEM_EXECUTEWORKITEM_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/TimeSpan.h"

namespace System::Threading { class ReaderWriterLock; }

#define PIPELINECAMERA_SCOPEDWRITELOCK_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA081E0)
#define PIPELINECAMERA_SCOPEDWRITELOCK__CTOR_OFFSET UNITYSDK_OFFSET(0xA08110)

namespace PipelineCamera
{
	inline static constexpr unsigned int ScopedWriteLock_TypeDefinitionIndex = 37276;

	struct alignas(8) ScopedWriteLock
	{
		::System::Threading::ReaderWriterLock* _lock; // 0x10

		::System::Void _ctor(::System::Threading::ReaderWriterLock* rwLock, ::System::TimeSpan timeSpan)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::ReaderWriterLock*, ::System::TimeSpan))((::PBYTE)hIl2Cpp + PIPELINECAMERA_SCOPEDWRITELOCK__CTOR_OFFSET))(this, rwLock, timeSpan);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIPELINECAMERA_SCOPEDWRITELOCK_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}
	};
}

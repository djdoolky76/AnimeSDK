#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Threading { class ReaderWriterLock; }

#define SYSTEM_THREADING_LOCKQUEUE_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x14253980)
#define SYSTEM_THREADING_LOCKQUEUE_PULSE_OFFSET UNITYSDK_OFFSET(0x14253C30)
#define SYSTEM_THREADING_LOCKQUEUE_WAIT_OFFSET UNITYSDK_OFFSET(0x14253A40)
#define SYSTEM_THREADING_LOCKQUEUE__CTOR_OFFSET UNITYSDK_OFFSET(0x14253970)

namespace System::Threading
{
	inline static constexpr unsigned int LockQueue_TypeDefinitionIndex = 42473;

	class LockQueue : public ::System::Object
	{
	public:
		::System::Threading::ReaderWriterLock* rwlock; // 0x10
		::System::Int32 lockCount; // 0x18

		::System::Void _ctor(::System::Threading::ReaderWriterLock* B2F3B866AC5E9987)
		{
			return ((::System::Void(*)(::PVOID, ::System::Threading::ReaderWriterLock*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_LOCKQUEUE__CTOR_OFFSET))(this, B2F3B866AC5E9987);
		}

		::System::Boolean get_IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_LOCKQUEUE_GET_ISEMPTY_OFFSET))(this);
		}

		::System::Boolean Wait(::System::Int32 BF5A6931772DE230)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_LOCKQUEUE_WAIT_OFFSET))(this, BF5A6931772DE230);
		}

		::System::Void Pulse()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_LOCKQUEUE_PULSE_OFFSET))(this);
		}
	};
}

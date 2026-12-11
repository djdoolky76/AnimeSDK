#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/ConstrainedExecution/CriticalFinalizerObject.h"

namespace System::Collections { class Hashtable; }
namespace System::Threading { class LockQueue; }

#define SYSTEM_THREADING_READERWRITERLOCK_ACQUIREWRITERLOCK_1_OFFSET UNITYSDK_OFFSET(0x1435EDC0)
#define SYSTEM_THREADING_READERWRITERLOCK_ACQUIREWRITERLOCK_OFFSET UNITYSDK_OFFSET(0x1435EB20)
#define SYSTEM_THREADING_READERWRITERLOCK_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1435E570)
#define SYSTEM_THREADING_READERWRITERLOCK_HASWRITERLOCK_OFFSET UNITYSDK_OFFSET(0x1435E940)
#define SYSTEM_THREADING_READERWRITERLOCK_RELEASEWRITERLOCK_1_OFFSET UNITYSDK_OFFSET(0x1435E970)
#define SYSTEM_THREADING_READERWRITERLOCK_RELEASEWRITERLOCK_OFFSET UNITYSDK_OFFSET(0x1435E620)
#define SYSTEM_THREADING_READERWRITERLOCK__CTOR_OFFSET UNITYSDK_OFFSET(0x1435E580)

namespace System::Threading
{
	inline static constexpr unsigned int ReaderWriterLock_TypeDefinitionIndex = 43115;

	class ReaderWriterLock : public ::System::Runtime::ConstrainedExecution::CriticalFinalizerObject
	{
	public:
		::System::Threading::LockQueue* writer_queue; // 0x10
		::System::Collections::Hashtable* reader_locks; // 0x18
		::System::Int32 writer_lock_owner; // 0x20
		::System::Int32 seq_num; // 0x24
		::System::Int32 readers; // 0x28
		::System::Int32 state; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_READERWRITERLOCK__CTOR_OFFSET))(this);
		}

		::System::Void Finalize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_READERWRITERLOCK_FINALIZE_OFFSET))(this);
		}

		::System::Void ReleaseWriterLock()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_READERWRITERLOCK_RELEASEWRITERLOCK_OFFSET))(this);
		}

		::System::Boolean HasWriterLock()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_READERWRITERLOCK_HASWRITERLOCK_OFFSET))(this);
		}

		::System::Void AcquireWriterLock(::System::Int32 F597C3036CB4BD00, ::System::Int32 AF11604EB004E401)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_READERWRITERLOCK_ACQUIREWRITERLOCK_OFFSET))(this, F597C3036CB4BD00, AF11604EB004E401);
		}

		::System::Void ReleaseWriterLock_1(::System::Int32 B4B497D3458D4B31)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_READERWRITERLOCK_RELEASEWRITERLOCK_1_OFFSET))(this, B4B497D3458D4B31);
		}

		::System::Void AcquireWriterLock_1(::System::Int32 F597C3036CB4BD00)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_READERWRITERLOCK_ACQUIREWRITERLOCK_1_OFFSET))(this, F597C3036CB4BD00);
		}
	};
}

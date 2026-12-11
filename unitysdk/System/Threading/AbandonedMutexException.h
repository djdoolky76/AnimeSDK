#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/SystemException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System::Runtime::Serialization { class SerializationInfo; }
namespace System::Threading { class Mutex; }
namespace System::Threading { class WaitHandle; }

#define SYSTEM_THREADING_ABANDONEDMUTEXEXCEPTION_SETUPEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1434DB60)
#define SYSTEM_THREADING_ABANDONEDMUTEXEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1434DAD0)
#define SYSTEM_THREADING_ABANDONEDMUTEXEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1434DBC0)
#define SYSTEM_THREADING_ABANDONEDMUTEXEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1434DA70)

namespace System::Threading
{
	inline static constexpr unsigned int AbandonedMutexException_TypeDefinitionIndex = 43070;

	class AbandonedMutexException : public ::System::SystemException
	{
	public:
		::System::Threading::Mutex* _mutex; // 0x90
		::System::Int32 _mutexIndex; // 0x98

		::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_ABANDONEDMUTEXEXCEPTION__CTOR_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_ABANDONEDMUTEXEXCEPTION__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::Int32 B0245D0B3C71F0A1, ::System::Threading::WaitHandle* E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Threading::WaitHandle*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_ABANDONEDMUTEXEXCEPTION__CTOR_2_OFFSET))(this, B0245D0B3C71F0A1, E60C781D5FF2FD9B);
		}

		::System::Void SetupException(::System::Int32 B0245D0B3C71F0A1, ::System::Threading::WaitHandle* E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Threading::WaitHandle*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_ABANDONEDMUTEXEXCEPTION_SETUPEXCEPTION_OFFSET))(this, B0245D0B3C71F0A1, E60C781D5FF2FD9B);
		}
	};
}

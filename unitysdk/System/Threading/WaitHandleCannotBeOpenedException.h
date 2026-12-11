#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ApplicationException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_THREADING_WAITHANDLECANNOTBEOPENEDEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1417EE10)
#define SYSTEM_THREADING_WAITHANDLECANNOTBEOPENEDEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1417EE90)
#define SYSTEM_THREADING_WAITHANDLECANNOTBEOPENEDEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1417EDB0)

namespace System::Threading
{
	inline static constexpr unsigned int WaitHandleCannotBeOpenedException_TypeDefinitionIndex = 41878;

	class WaitHandleCannotBeOpenedException : public ::System::ApplicationException
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLECANNOTBEOPENEDEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLECANNOTBEOPENEDEXCEPTION__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_THREADING_WAITHANDLECANNOTBEOPENEDEXCEPTION__CTOR_2_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}
	};
}

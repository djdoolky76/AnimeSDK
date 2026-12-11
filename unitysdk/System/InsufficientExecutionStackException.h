#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/SystemException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_INSUFFICIENTEXECUTIONSTACKEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14157B60)
#define SYSTEM_INSUFFICIENTEXECUTIONSTACKEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14157B10)

namespace System
{
	inline static constexpr unsigned int InsufficientExecutionStackException_TypeDefinitionIndex = 41805;

	class InsufficientExecutionStackException : public ::System::SystemException
	{
	public:
		::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_INSUFFICIENTEXECUTIONSTACKEXCEPTION__CTOR_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_INSUFFICIENTEXECUTIONSTACKEXCEPTION__CTOR_1_OFFSET))(this);
		}
	};
}

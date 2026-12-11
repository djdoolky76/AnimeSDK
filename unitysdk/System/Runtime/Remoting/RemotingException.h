#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/SystemException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Exception; }
namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_RUNTIME_REMOTING_REMOTINGEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x141B2860)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x141A90B0)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x141B2900)
#define SYSTEM_RUNTIME_REMOTING_REMOTINGEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x141B27A0)

namespace System::Runtime::Remoting
{
	inline static constexpr unsigned int RemotingException_TypeDefinitionIndex = 42002;

	class RemotingException : public ::System::SystemException
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* A062D21693F525D7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_REMOTINGEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF, A062D21693F525D7);
		}

		::System::Void _ctor_1(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_REMOTINGEXCEPTION__CTOR_1_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_2(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_REMOTINGEXCEPTION__CTOR_2_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_3()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_REMOTING_REMOTINGEXCEPTION__CTOR_3_OFFSET))(this);
		}
	};
}

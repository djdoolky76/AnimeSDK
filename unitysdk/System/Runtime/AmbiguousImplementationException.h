#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_RUNTIME_AMBIGUOUSIMPLEMENTATIONEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x142B9AD0)
#define SYSTEM_RUNTIME_AMBIGUOUSIMPLEMENTATIONEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x142B9B20)
#define SYSTEM_RUNTIME_AMBIGUOUSIMPLEMENTATIONEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x142B9A50)

namespace System::Runtime
{
	inline static constexpr unsigned int AmbiguousImplementationException_TypeDefinitionIndex = 42695;

	class AmbiguousImplementationException : public ::System::Exception
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_AMBIGUOUSIMPLEMENTATIONEXCEPTION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_AMBIGUOUSIMPLEMENTATIONEXCEPTION__CTOR_1_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_2(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_AMBIGUOUSIMPLEMENTATIONEXCEPTION__CTOR_2_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/SystemException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_UNAUTHORIZEDACCESSEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x142EBF50)
#define SYSTEM_UNAUTHORIZEDACCESSEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14317350)
#define SYSTEM_UNAUTHORIZEDACCESSEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x143172D0)

namespace System
{
	inline static constexpr unsigned int UnauthorizedAccessException_TypeDefinitionIndex = 42953;

	class UnauthorizedAccessException : public ::System::SystemException
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_UNAUTHORIZEDACCESSEXCEPTION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_UNAUTHORIZEDACCESSEXCEPTION__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_UNAUTHORIZEDACCESSEXCEPTION__CTOR_2_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}
	};
}

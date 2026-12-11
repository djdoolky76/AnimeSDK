#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/SystemException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Exception; }
namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_INVALIDCASTEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x142E3CA0)
#define SYSTEM_INVALIDCASTEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14315AD0)
#define SYSTEM_INVALIDCASTEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x142D0E60)
#define SYSTEM_INVALIDCASTEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14315A80)

namespace System
{
	inline static constexpr unsigned int InvalidCastException_TypeDefinitionIndex = 42937;

	class InvalidCastException : public ::System::SystemException
	{
	public:
		::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_INVALIDCASTEXCEPTION__CTOR_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_INVALIDCASTEXCEPTION__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_INVALIDCASTEXCEPTION__CTOR_2_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_3(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_INVALIDCASTEXCEPTION__CTOR_3_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}

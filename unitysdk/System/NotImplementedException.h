#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/SystemException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_NOTIMPLEMENTEDEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1418A790)
#define SYSTEM_NOTIMPLEMENTEDEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1416A650)
#define SYSTEM_NOTIMPLEMENTEDEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1418A740)

namespace System
{
	inline static constexpr unsigned int NotImplementedException_TypeDefinitionIndex = 41920;

	class NotImplementedException : public ::System::SystemException
	{
	public:
		::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_NOTIMPLEMENTEDEXCEPTION__CTOR_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NOTIMPLEMENTEDEXCEPTION__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NOTIMPLEMENTEDEXCEPTION__CTOR_2_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}

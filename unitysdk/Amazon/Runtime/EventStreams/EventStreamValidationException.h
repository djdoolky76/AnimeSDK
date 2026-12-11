#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMVALIDATIONEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5DE860)
#define AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMVALIDATIONEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD5DE8B0)
#define AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMVALIDATIONEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD5DE810)

namespace Amazon::Runtime::EventStreams
{
	inline static constexpr unsigned int EventStreamValidationException_TypeDefinitionIndex = 41226;

	class EventStreamValidationException : public ::System::Exception
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMVALIDATIONEXCEPTION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMVALIDATIONEXCEPTION__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_2(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMVALIDATIONEXCEPTION__CTOR_2_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}
	};
}

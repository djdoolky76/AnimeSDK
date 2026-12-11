#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/EventStreams/Internal/EventStreamException.h"

namespace System { class String; }

#define AMAZON_RUNTIME_EVENTSTREAMS_UNKNOWNEVENTSTREAMEXCEPTION_GET_EXCEPTIONTYPE_OFFSET UNITYSDK_OFFSET(0xD5B73F0)
#define AMAZON_RUNTIME_EVENTSTREAMS_UNKNOWNEVENTSTREAMEXCEPTION_SET_EXCEPTIONTYPE_OFFSET UNITYSDK_OFFSET(0xD5B7320)
#define AMAZON_RUNTIME_EVENTSTREAMS_UNKNOWNEVENTSTREAMEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD5B74D0)

namespace Amazon::Runtime::EventStreams
{
	inline static constexpr unsigned int UnknownEventStreamException_TypeDefinitionIndex = 41127;

	class UnknownEventStreamException : public ::Amazon::Runtime::EventStreams::Internal::EventStreamException
	{
	public:
		::System::Void _ctor(::System::String* F8AFBE9DCCF75553)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_UNKNOWNEVENTSTREAMEXCEPTION__CTOR_OFFSET))(this, F8AFBE9DCCF75553);
		}

		::System::Void set_ExceptionType(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_UNKNOWNEVENTSTREAMEXCEPTION_SET_EXCEPTIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ExceptionType()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_UNKNOWNEVENTSTREAMEXCEPTION_GET_EXCEPTIONTYPE_OFFSET))(this);
		}
	};
}

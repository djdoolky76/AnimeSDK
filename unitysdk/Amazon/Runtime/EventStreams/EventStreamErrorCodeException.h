#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/EventStreams/Internal/EventStreamException.h"

namespace System { class String; }

#define AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMERRORCODEEXCEPTION_GET_ERRORCODE_OFFSET UNITYSDK_OFFSET(0xD6559A0)
#define AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMERRORCODEEXCEPTION_SET_ERRORCODE_OFFSET UNITYSDK_OFFSET(0xD6557B0)
#define AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMERRORCODEEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD655940)
#define AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMERRORCODEEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD655890)

namespace Amazon::Runtime::EventStreams
{
	inline static constexpr unsigned int EventStreamErrorCodeException_TypeDefinitionIndex = 41568;

	class EventStreamErrorCodeException : public ::Amazon::Runtime::EventStreams::Internal::EventStreamException
	{
	public:
		::System::Void _ctor(::System::Int32 A24737F408AC5048, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMERRORCODEEXCEPTION__CTOR_OFFSET))(this, A24737F408AC5048, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_1(::System::Int32 A24737F408AC5048)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMERRORCODEEXCEPTION__CTOR_1_OFFSET))(this, A24737F408AC5048);
		}

		::System::Void set_ErrorCode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMERRORCODEEXCEPTION_SET_ERRORCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_ErrorCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMERRORCODEEXCEPTION_GET_ERRORCODE_OFFSET))(this);
		}
	};
}

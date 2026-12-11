#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMCHECKSUMFAILUREEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD5EB9F0)

namespace Amazon::Runtime::EventStreams
{
	inline static constexpr unsigned int EventStreamChecksumFailureException_TypeDefinitionIndex = 41255;

	class EventStreamChecksumFailureException : public ::System::Exception
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMCHECKSUMFAILUREEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}

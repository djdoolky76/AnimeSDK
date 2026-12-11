#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODERILLEGALSTATEEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD5FE740)

namespace Amazon::Runtime::EventStreams::Internal
{
	inline static constexpr unsigned int EventStreamDecoderIllegalStateException_TypeDefinitionIndex = 41391;

	class EventStreamDecoderIllegalStateException : public ::System::Exception
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMDECODERILLEGALSTATEEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}

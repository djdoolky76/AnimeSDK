#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

#define AMAZON_RUNTIME_EVENTSTREAMS_UNKNOWNEVENTSTREAMMESSAGETYPEEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD56E370)

namespace Amazon::Runtime::EventStreams
{
	inline static constexpr unsigned int UnknownEventStreamMessageTypeException_TypeDefinitionIndex = 40898;

	class UnknownEventStreamMessageTypeException : public ::System::Exception
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_UNKNOWNEVENTSTREAMMESSAGETYPEEXCEPTION__CTOR_OFFSET))(this);
		}
	};
}

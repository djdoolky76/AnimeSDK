#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMPARSEEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD576680)

namespace Amazon::Runtime::EventStreams
{
	inline static constexpr unsigned int EventStreamParseException_TypeDefinitionIndex = 40923;

	class EventStreamParseException : public ::System::Exception
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_EVENTSTREAMPARSEEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}

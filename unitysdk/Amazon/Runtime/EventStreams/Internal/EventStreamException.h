#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD662F20)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD662F80)
#define AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6558F0)

namespace Amazon::Runtime::EventStreams::Internal
{
	inline static constexpr unsigned int EventStreamException_TypeDefinitionIndex = 41623;

	class EventStreamException : public ::System::Exception
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_1(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMEXCEPTION__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_EVENTSTREAMS_INTERNAL_EVENTSTREAMEXCEPTION__CTOR_2_OFFSET))(this);
		}
	};
}

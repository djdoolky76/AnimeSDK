#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::EventStreams { class IEventStreamMessage; }

#define AMAZON_S3_MODEL_CONTINUATIONEVENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD6C8180)
#define AMAZON_S3_MODEL_CONTINUATIONEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xD6877F0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ContinuationEvent_TypeDefinitionIndex = 53193;

	class ContinuationEvent : public ::System::Object
	{
	public:
		::System::Void _ctor(::Amazon::Runtime::EventStreams::IEventStreamMessage* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::EventStreams::IEventStreamMessage*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CONTINUATIONEVENT__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CONTINUATIONEVENT__CTOR_1_OFFSET))(this);
		}
	};
}

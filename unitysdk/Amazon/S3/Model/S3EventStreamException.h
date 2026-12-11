#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/EventStreams/Internal/EventStreamException.h"

namespace System { class Exception; }
namespace System { class String; }

#define AMAZON_S3_MODEL_S3EVENTSTREAMEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD6C4A10)
#define AMAZON_S3_MODEL_S3EVENTSTREAMEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD6C4A60)
#define AMAZON_S3_MODEL_S3EVENTSTREAMEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C49B0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int S3EventStreamException_TypeDefinitionIndex = 53173;

	class S3EventStreamException : public ::Amazon::Runtime::EventStreams::Internal::EventStreamException
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3EVENTSTREAMEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3EVENTSTREAMEXCEPTION__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3EVENTSTREAMEXCEPTION__CTOR_2_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}

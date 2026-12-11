#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonClientException.h"

namespace System { class Exception; }
namespace System { class String; }

#define AMAZON_RUNTIME_AWSCOMMONRUNTIMEEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD5F0F10)
#define AMAZON_RUNTIME_AWSCOMMONRUNTIMEEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD5F0EB0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AWSCommonRuntimeException_TypeDefinitionIndex = 41270;

	class AWSCommonRuntimeException : public ::Amazon::Runtime::AmazonClientException
	{
	public:
		::System::Void _ctor(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AWSCOMMONRUNTIMEEXCEPTION__CTOR_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_1(::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AWSCOMMONRUNTIMEEXCEPTION__CTOR_1_OFFSET))(this, E4F2DCCA5EBA2BCF);
		}
	};
}

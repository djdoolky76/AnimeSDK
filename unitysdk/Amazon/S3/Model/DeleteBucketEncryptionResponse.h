#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

#define AMAZON_S3_MODEL_DELETEBUCKETENCRYPTIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7C98F0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeleteBucketEncryptionResponse_TypeDefinitionIndex = 53810;

	class DeleteBucketEncryptionResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEBUCKETENCRYPTIONRESPONSE__CTOR_OFFSET))(this);
		}
	};
}

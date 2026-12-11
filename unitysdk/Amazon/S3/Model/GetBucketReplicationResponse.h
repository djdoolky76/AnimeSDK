#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class ReplicationConfiguration; }

#define AMAZON_S3_MODEL_GETBUCKETREPLICATIONRESPONSE_GET_CONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD79C490)
#define AMAZON_S3_MODEL_GETBUCKETREPLICATIONRESPONSE_SET_CONFIGURATION_OFFSET UNITYSDK_OFFSET(0xD79C480)
#define AMAZON_S3_MODEL_GETBUCKETREPLICATIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD79C470)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketReplicationResponse_TypeDefinitionIndex = 53729;

	class GetBucketReplicationResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::Model::ReplicationConfiguration* configuration; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETREPLICATIONRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_Configuration(::Amazon::S3::Model::ReplicationConfiguration* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ReplicationConfiguration*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETREPLICATIONRESPONSE_SET_CONFIGURATION_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::ReplicationConfiguration* get_Configuration()
		{
			return ((::Amazon::S3::Model::ReplicationConfiguration*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETREPLICATIONRESPONSE_GET_CONFIGURATION_OFFSET))(this);
		}
	};
}

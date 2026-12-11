#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"

namespace Amazon::S3::Model { class OwnershipControls; }

#define AMAZON_S3_MODEL_GETBUCKETOWNERSHIPCONTROLSRESPONSE_GET_OWNERSHIPCONTROLS_OFFSET UNITYSDK_OFFSET(0xD7C7600)
#define AMAZON_S3_MODEL_GETBUCKETOWNERSHIPCONTROLSRESPONSE_SET_OWNERSHIPCONTROLS_OFFSET UNITYSDK_OFFSET(0xD7C7660)
#define AMAZON_S3_MODEL_GETBUCKETOWNERSHIPCONTROLSRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7C7670)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetBucketOwnershipControlsResponse_TypeDefinitionIndex = 53806;

	class GetBucketOwnershipControlsResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::Model::OwnershipControls* ownershipControls; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETOWNERSHIPCONTROLSRESPONSE__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::OwnershipControls* get_OwnershipControls()
		{
			return ((::Amazon::S3::Model::OwnershipControls*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETOWNERSHIPCONTROLSRESPONSE_GET_OWNERSHIPCONTROLS_OFFSET))(this);
		}

		::System::Void set_OwnershipControls(::Amazon::S3::Model::OwnershipControls* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::OwnershipControls*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETBUCKETOWNERSHIPCONTROLSRESPONSE_SET_OWNERSHIPCONTROLS_OFFSET))(this, E195662459BB85EA);
		}
	};
}

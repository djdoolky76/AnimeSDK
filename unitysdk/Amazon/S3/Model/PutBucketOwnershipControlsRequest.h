#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace Amazon::S3::Model { class OwnershipControls; }
namespace System { class String; }

#define AMAZON_S3_MODEL_PUTBUCKETOWNERSHIPCONTROLSREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6C68C0)
#define AMAZON_S3_MODEL_PUTBUCKETOWNERSHIPCONTROLSREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6C68E0)
#define AMAZON_S3_MODEL_PUTBUCKETOWNERSHIPCONTROLSREQUEST_GET_OWNERSHIPCONTROLS_OFFSET UNITYSDK_OFFSET(0xD6C6910)
#define AMAZON_S3_MODEL_PUTBUCKETOWNERSHIPCONTROLSREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6C68D0)
#define AMAZON_S3_MODEL_PUTBUCKETOWNERSHIPCONTROLSREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6C6920)
#define AMAZON_S3_MODEL_PUTBUCKETOWNERSHIPCONTROLSREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6C6960)
#define AMAZON_S3_MODEL_PUTBUCKETOWNERSHIPCONTROLSREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6C68F0)
#define AMAZON_S3_MODEL_PUTBUCKETOWNERSHIPCONTROLSREQUEST_SET_OWNERSHIPCONTROLS_OFFSET UNITYSDK_OFFSET(0xD6C6900)
#define AMAZON_S3_MODEL_PUTBUCKETOWNERSHIPCONTROLSREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C6940)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketOwnershipControlsRequest_TypeDefinitionIndex = 53183;

	class PutBucketOwnershipControlsRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* expectedBucketOwner; // 0x40
		::Amazon::S3::Model::OwnershipControls* ownershipControls; // 0x48
		::System::String* bucketName; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETOWNERSHIPCONTROLSREQUEST__CTOR_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETOWNERSHIPCONTROLSREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETOWNERSHIPCONTROLSREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETOWNERSHIPCONTROLSREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETOWNERSHIPCONTROLSREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OwnershipControls(::Amazon::S3::Model::OwnershipControls* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::OwnershipControls*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETOWNERSHIPCONTROLSREQUEST_SET_OWNERSHIPCONTROLS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::OwnershipControls* get_OwnershipControls()
		{
			return ((::Amazon::S3::Model::OwnershipControls*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETOWNERSHIPCONTROLSREQUEST_GET_OWNERSHIPCONTROLS_OFFSET))(this);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETOWNERSHIPCONTROLSREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETOWNERSHIPCONTROLSREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}

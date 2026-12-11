#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace Amazon::S3 { class ChecksumAlgorithm; }
namespace Amazon::S3 { class S3CannedACL; }
namespace Amazon::S3::Model { class S3AccessControlList; }
namespace System { class String; }

#define AMAZON_S3_MODEL_PUTACLREQUEST_GET_ACCESSCONTROLLIST_OFFSET UNITYSDK_OFFSET(0xD6C2E50)
#define AMAZON_S3_MODEL_PUTACLREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6C2E60)
#define AMAZON_S3_MODEL_PUTACLREQUEST_GET_CANNEDACL_OFFSET UNITYSDK_OFFSET(0xD6C2FA0)
#define AMAZON_S3_MODEL_PUTACLREQUEST_GET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6C2F80)
#define AMAZON_S3_MODEL_PUTACLREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6C30B0)
#define AMAZON_S3_MODEL_PUTACLREQUEST_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD6C2F60)
#define AMAZON_S3_MODEL_PUTACLREQUEST_GET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD6C2E10)
#define AMAZON_S3_MODEL_PUTACLREQUEST_ISSETACCESSCONTROLPOLICY_OFFSET UNITYSDK_OFFSET(0xD6C2FF0)
#define AMAZON_S3_MODEL_PUTACLREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6C2F30)
#define AMAZON_S3_MODEL_PUTACLREQUEST_ISSETCANNEDACL_OFFSET UNITYSDK_OFFSET(0xD6C3000)
#define AMAZON_S3_MODEL_PUTACLREQUEST_ISSETCHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6C2E80)
#define AMAZON_S3_MODEL_PUTACLREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6C2E30)
#define AMAZON_S3_MODEL_PUTACLREQUEST_ISSETKEY_OFFSET UNITYSDK_OFFSET(0xD6C2FE0)
#define AMAZON_S3_MODEL_PUTACLREQUEST_ISSETVERSIONID_OFFSET UNITYSDK_OFFSET(0xD6C2F70)
#define AMAZON_S3_MODEL_PUTACLREQUEST_SET_ACCESSCONTROLLIST_OFFSET UNITYSDK_OFFSET(0xD6C2FB0)
#define AMAZON_S3_MODEL_PUTACLREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6C2F90)
#define AMAZON_S3_MODEL_PUTACLREQUEST_SET_CANNEDACL_OFFSET UNITYSDK_OFFSET(0xD6C2F50)
#define AMAZON_S3_MODEL_PUTACLREQUEST_SET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6C2E00)
#define AMAZON_S3_MODEL_PUTACLREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6C2E20)
#define AMAZON_S3_MODEL_PUTACLREQUEST_SET_KEY_OFFSET UNITYSDK_OFFSET(0xD6C2F40)
#define AMAZON_S3_MODEL_PUTACLREQUEST_SET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD6C2E70)
#define AMAZON_S3_MODEL_PUTACLREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C2FC0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutACLRequest_TypeDefinitionIndex = 53160;

	class PutACLRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* key; // 0x40
		::System::String* versionId; // 0x48
		::System::String* bucket; // 0x50
		::Amazon::S3::ChecksumAlgorithm* _checksumAlgorithm; // 0x58
		::Amazon::S3::Model::S3AccessControlList* accessControlPolicy; // 0x60
		::Amazon::S3::S3CannedACL* cannedACL; // 0x68
		::System::String* expectedBucketOwner; // 0x70

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_ChecksumAlgorithm(::Amazon::S3::ChecksumAlgorithm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ChecksumAlgorithm*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLREQUEST_SET_CHECKSUMALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_VersionId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLREQUEST_GET_VERSIONID_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::Amazon::S3::Model::S3AccessControlList* get_AccessControlList()
		{
			return ((::Amazon::S3::Model::S3AccessControlList*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLREQUEST_GET_ACCESSCONTROLLIST_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Void set_VersionId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLREQUEST_SET_VERSIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetChecksumAlgorithm()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLREQUEST_ISSETCHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::Void set_Key(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLREQUEST_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CannedACL(::Amazon::S3::S3CannedACL* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::S3CannedACL*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLREQUEST_SET_CANNEDACL_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLREQUEST_GET_KEY_OFFSET))(this);
		}

		::System::Boolean IsSetVersionId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLREQUEST_ISSETVERSIONID_OFFSET))(this);
		}

		::Amazon::S3::ChecksumAlgorithm* get_ChecksumAlgorithm()
		{
			return ((::Amazon::S3::ChecksumAlgorithm*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLREQUEST_GET_CHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::S3CannedACL* get_CannedACL()
		{
			return ((::Amazon::S3::S3CannedACL*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLREQUEST_GET_CANNEDACL_OFFSET))(this);
		}

		::System::Void set_AccessControlList(::Amazon::S3::Model::S3AccessControlList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::S3AccessControlList*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLREQUEST_SET_ACCESSCONTROLLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLREQUEST_ISSETKEY_OFFSET))(this);
		}

		::System::Boolean IsSetAccessControlPolicy()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLREQUEST_ISSETACCESSCONTROLPOLICY_OFFSET))(this);
		}

		::System::Boolean IsSetCannedACL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLREQUEST_ISSETCANNEDACL_OFFSET))(this);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTACLREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}
	};
}

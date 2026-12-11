#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::S3 { class ChecksumAlgorithm; }
namespace Amazon::S3 { class RequestPayer; }
namespace Amazon::S3::Model { class KeyVersion; }
namespace Amazon::S3::Model { class MfaCodes; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_ADDKEY_1_OFFSET UNITYSDK_OFFSET(0xD7434F0)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_ADDKEY_2_OFFSET UNITYSDK_OFFSET(0xD7431F0)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_ADDKEY_OFFSET UNITYSDK_OFFSET(0xD743190)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7435A0)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_GET_BYPASSGOVERNANCERETENTION_OFFSET UNITYSDK_OFFSET(0xD72B650)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_GET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD743550)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD7435D0)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_GET_MFACODES_OFFSET UNITYSDK_OFFSET(0xD743570)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_GET_OBJECTS_OFFSET UNITYSDK_OFFSET(0xD7435B0)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_GET_QUIET_OFFSET UNITYSDK_OFFSET(0xD72B820)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_GET_REQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD7434E0)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD743560)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_ISSETBYPASSGOVERNANCERETENTION_OFFSET UNITYSDK_OFFSET(0xD72B640)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_ISSETCHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD72B760)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD72B740)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_ISSETMFACODES_OFFSET UNITYSDK_OFFSET(0xD72B660)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_ISSETOBJECTS_OFFSET UNITYSDK_OFFSET(0xD7430F0)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_ISSETQUIET_OFFSET UNITYSDK_OFFSET(0xD72B810)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_ISSETREQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD72B690)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7434C0)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_SET_BYPASSGOVERNANCERETENTION_OFFSET UNITYSDK_OFFSET(0xD743340)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_SET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD743590)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD743350)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_SET_MFACODES_OFFSET UNITYSDK_OFFSET(0xD7434D0)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_SET_OBJECTS_OFFSET UNITYSDK_OFFSET(0xD7435E0)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_SET_QUIET_OFFSET UNITYSDK_OFFSET(0xD7435C0)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_SET_REQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD743580)
#define AMAZON_S3_MODEL_DELETEOBJECTSREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD743360)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeleteObjectsRequest_TypeDefinitionIndex = 53470;

	class DeleteObjectsRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::Amazon::S3::ChecksumAlgorithm* _checksumAlgorithm; // 0x40
		::System::String* bucketName; // 0x48
		::Amazon::S3::RequestPayer* requestPayer; // 0x50
		::System::String* expectedBucketOwner; // 0x58
		::System::Collections::Generic::List_1<::Amazon::S3::Model::KeyVersion*>* objects; // 0x60
		::Amazon::S3::Model::MfaCodes* mfaCodes; // 0x68
		::System::Nullable_1<::System::Boolean> bypassGovernanceRetention; // 0x70
		::System::Nullable_1<::System::Boolean> quiet; // 0x72

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetObjects()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_ISSETOBJECTS_OFFSET))(this);
		}

		::System::Void AddKey(::System::String* A4976DFCF4542F84, ::System::String* BA5D5CDA73A672EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_ADDKEY_OFFSET))(this, A4976DFCF4542F84, BA5D5CDA73A672EC);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Void set_BypassGovernanceRetention(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_SET_BYPASSGOVERNANCERETENTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_BypassGovernanceRetention()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_GET_BYPASSGOVERNANCERETENTION_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumAlgorithm()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_ISSETCHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_Quiet()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_GET_QUIET_OFFSET))(this);
		}

		::System::Void set_MfaCodes(::Amazon::S3::Model::MfaCodes* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::MfaCodes*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_SET_MFACODES_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::RequestPayer* get_RequestPayer()
		{
			return ((::Amazon::S3::RequestPayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_GET_REQUESTPAYER_OFFSET))(this);
		}

		::System::Void AddKey_1(::System::String* A4976DFCF4542F84)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_ADDKEY_1_OFFSET))(this, A4976DFCF4542F84);
		}

		::Amazon::S3::ChecksumAlgorithm* get_ChecksumAlgorithm()
		{
			return ((::Amazon::S3::ChecksumAlgorithm*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_GET_CHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::Void AddKey_2(::Amazon::S3::Model::KeyVersion* BCFB66BAB0551926)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::KeyVersion*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_ADDKEY_2_OFFSET))(this, BCFB66BAB0551926);
		}

		::System::Boolean IsSetRequestPayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_ISSETREQUESTPAYER_OFFSET))(this);
		}

		::Amazon::S3::Model::MfaCodes* get_MfaCodes()
		{
			return ((::Amazon::S3::Model::MfaCodes*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_GET_MFACODES_OFFSET))(this);
		}

		::System::Void set_RequestPayer(::Amazon::S3::RequestPayer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestPayer*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_SET_REQUESTPAYER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetBypassGovernanceRetention()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_ISSETBYPASSGOVERNANCERETENTION_OFFSET))(this);
		}

		::System::Void set_ChecksumAlgorithm(::Amazon::S3::ChecksumAlgorithm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ChecksumAlgorithm*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_SET_CHECKSUMALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetMfaCodes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_ISSETMFACODES_OFFSET))(this);
		}

		::System::Boolean IsSetQuiet()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_ISSETQUIET_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::KeyVersion*>* get_Objects()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::KeyVersion*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_GET_OBJECTS_OFFSET))(this);
		}

		::System::Void set_Quiet(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_SET_QUIET_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Void set_Objects(::System::Collections::Generic::List_1<::Amazon::S3::Model::KeyVersion*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::KeyVersion*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEOBJECTSREQUEST_SET_OBJECTS_OFFSET))(this, E195662459BB85EA);
		}
	};
}

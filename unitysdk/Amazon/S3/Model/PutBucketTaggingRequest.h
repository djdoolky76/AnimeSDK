#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"

namespace Amazon::S3 { class ChecksumAlgorithm; }
namespace Amazon::S3::Model { class Tag; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6AF9F0)
#define AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_GET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6AFA00)
#define AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6AF790)
#define AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_GET_TAGSET_OFFSET UNITYSDK_OFFSET(0xD6AFAD0)
#define AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6AFAC0)
#define AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_ISSETCHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6AFA10)
#define AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6AF7D0)
#define AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_ISSETTAGSET_OFFSET UNITYSDK_OFFSET(0xD6AF7F0)
#define AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6AFAE0)
#define AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_SET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6AF7A0)
#define AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6AF7B0)
#define AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_SET_TAGSET_OFFSET UNITYSDK_OFFSET(0xD6AF7C0)
#define AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD6AF890)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PutBucketTaggingRequest_TypeDefinitionIndex = 53069;

	class PutBucketTaggingRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::Amazon::S3::ChecksumAlgorithm* _checksumAlgorithm; // 0x40
		::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>* tagSet; // 0x48
		::System::String* expectedBucketOwner; // 0x50
		::System::String* bucketName; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST__CTOR_OFFSET))(this);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Void set_ChecksumAlgorithm(::Amazon::S3::ChecksumAlgorithm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ChecksumAlgorithm*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_SET_CHECKSUMALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TagSet(::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_SET_TAGSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Boolean IsSetTagSet()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_ISSETTAGSET_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::Amazon::S3::ChecksumAlgorithm* get_ChecksumAlgorithm()
		{
			return ((::Amazon::S3::ChecksumAlgorithm*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_GET_CHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumAlgorithm()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_ISSETCHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>* get_TagSet()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::Tag*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_GET_TAGSET_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_PUTBUCKETTAGGINGREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}

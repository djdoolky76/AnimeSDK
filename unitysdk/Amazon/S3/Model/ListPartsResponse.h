#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::S3 { class ChecksumAlgorithm; }
namespace Amazon::S3 { class ChecksumType; }
namespace Amazon::S3 { class RequestCharged; }
namespace Amazon::S3 { class S3StorageClass; }
namespace Amazon::S3::Model { class Initiator; }
namespace Amazon::S3::Model { class Owner; }
namespace Amazon::S3::Model { class PartDetail; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_ABORTDATE_OFFSET UNITYSDK_OFFSET(0xD6A8F60)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_ABORTRULEID_OFFSET UNITYSDK_OFFSET(0xD6A9010)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6A8B10)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6A8F40)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_CHECKSUMTYPE_OFFSET UNITYSDK_OFFSET(0xD6A8BA0)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_INITIATOR_OFFSET UNITYSDK_OFFSET(0xD6A8B90)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_ISTRUNCATED_OFFSET UNITYSDK_OFFSET(0xD6A9000)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD6A8D50)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_MAXPARTS_OFFSET UNITYSDK_OFFSET(0xD6A8B40)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_NEXTPARTNUMBERMARKER_OFFSET UNITYSDK_OFFSET(0xD6A8FA0)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xD6A8B70)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_PARTNUMBERMARKER_OFFSET UNITYSDK_OFFSET(0xD6A8F30)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_PARTS_OFFSET UNITYSDK_OFFSET(0xD6A8B30)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD6A8A30)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_STORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD6A8E50)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_UPLOADID_OFFSET UNITYSDK_OFFSET(0xD6A8E30)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETABORTDATE_OFFSET UNITYSDK_OFFSET(0xD6A8FE0)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETABORTRULEID_OFFSET UNITYSDK_OFFSET(0xD6A8D20)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6A8B60)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETCHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6A8D60)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETCHECKSUMTYPE_OFFSET UNITYSDK_OFFSET(0xD6A8C70)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETINITIATOR_OFFSET UNITYSDK_OFFSET(0xD6A8B50)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETISTRUNCATED_OFFSET UNITYSDK_OFFSET(0xD6A8F70)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETKEY_OFFSET UNITYSDK_OFFSET(0xD6A8F50)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETMAXPARTS_OFFSET UNITYSDK_OFFSET(0xD6A9020)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETNEXTPARTNUMBERMARKER_OFFSET UNITYSDK_OFFSET(0xD6A8F20)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETOWNER_OFFSET UNITYSDK_OFFSET(0xD6A8FB0)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETPARTNUMBERMARKER_OFFSET UNITYSDK_OFFSET(0xD6A8E10)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETPARTS_OFFSET UNITYSDK_OFFSET(0xD6A8A70)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETREQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD6A8BC0)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETSTORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD6A8980)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETUPLOADID_OFFSET UNITYSDK_OFFSET(0xD6A8BB0)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_ABORTDATE_OFFSET UNITYSDK_OFFSET(0xD6A8A50)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_ABORTRULEID_OFFSET UNITYSDK_OFFSET(0xD6A8D40)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6A8A40)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD6A8FD0)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_CHECKSUMTYPE_OFFSET UNITYSDK_OFFSET(0xD6A8F80)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_INITIATOR_OFFSET UNITYSDK_OFFSET(0xD6A8FF0)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_ISTRUNCATED_OFFSET UNITYSDK_OFFSET(0xD6A8B80)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_KEY_OFFSET UNITYSDK_OFFSET(0xD6A8F90)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_MAXPARTS_OFFSET UNITYSDK_OFFSET(0xD6A8E40)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_NEXTPARTNUMBERMARKER_OFFSET UNITYSDK_OFFSET(0xD6A8B20)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xD6A8E20)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_PARTNUMBERMARKER_OFFSET UNITYSDK_OFFSET(0xD6A8FC0)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_PARTS_OFFSET UNITYSDK_OFFSET(0xD6A8D30)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_REQUESTCHARGED_OFFSET UNITYSDK_OFFSET(0xD6A9030)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_STORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD6A8780)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_UPLOADID_OFFSET UNITYSDK_OFFSET(0xD6A9040)
#define AMAZON_S3_MODEL_LISTPARTSRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6A8840)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ListPartsResponse_TypeDefinitionIndex = 53045;

	class ListPartsResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::System::String* bucketName; // 0x28
		::Amazon::S3::S3StorageClass* storageClass; // 0x30
		::System::String* abortRuleId; // 0x38
		::Amazon::S3::Model::Initiator* initiator; // 0x40
		::System::String* key; // 0x48
		::System::Collections::Generic::List_1<::Amazon::S3::Model::PartDetail*>* parts; // 0x50
		::Amazon::S3::RequestCharged* requestCharged; // 0x58
		::Amazon::S3::ChecksumAlgorithm* _checksumAlgorithm; // 0x60
		::Amazon::S3::ChecksumType* checksumType; // 0x68
		::System::String* uploadId; // 0x70
		::Amazon::S3::Model::Owner* owner; // 0x78
		::System::Nullable_1<::System::Boolean> isTruncated; // 0x80
		::System::Nullable_1<::System::Int32> nextPartNumberMarker; // 0x84
		::System::Nullable_1<::System::Int32> maxParts; // 0x8C
		::System::Byte _padding0[0x4];
		::System::Nullable_1<::System::DateTime> abortDate; // 0x98
		::System::Byte _padding1[0x8];
		::System::Nullable_1<::System::Int32> partNumberMarker; // 0xA8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_StorageClass(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_STORAGECLASS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetStorageClass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETSTORAGECLASS_OFFSET))(this);
		}

		::Amazon::S3::RequestCharged* get_RequestCharged()
		{
			return ((::Amazon::S3::RequestCharged*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_REQUESTCHARGED_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AbortDate(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_ABORTDATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetParts()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETPARTS_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Void set_NextPartNumberMarker(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_NEXTPARTNUMBERMARKER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::PartDetail*>* get_Parts()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::PartDetail*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_PARTS_OFFSET))(this);
		}

		::System::Int32 get_MaxParts()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_MAXPARTS_OFFSET))(this);
		}

		::System::Boolean IsSetInitiator()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETINITIATOR_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETBUCKETNAME_OFFSET))(this);
		}

		::Amazon::S3::Model::Owner* get_Owner()
		{
			return ((::Amazon::S3::Model::Owner*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_OWNER_OFFSET))(this);
		}

		::System::Void set_IsTruncated(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_ISTRUNCATED_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::Initiator* get_Initiator()
		{
			return ((::Amazon::S3::Model::Initiator*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_INITIATOR_OFFSET))(this);
		}

		::Amazon::S3::ChecksumType* get_ChecksumType()
		{
			return ((::Amazon::S3::ChecksumType*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_CHECKSUMTYPE_OFFSET))(this);
		}

		::System::Boolean IsSetUploadId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETUPLOADID_OFFSET))(this);
		}

		::System::Boolean IsSetRequestCharged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETREQUESTCHARGED_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETCHECKSUMTYPE_OFFSET))(this);
		}

		::System::Boolean IsSetAbortRuleId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETABORTRULEID_OFFSET))(this);
		}

		::System::Void set_Parts(::System::Collections::Generic::List_1<::Amazon::S3::Model::PartDetail*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::PartDetail*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_PARTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AbortRuleId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_ABORTRULEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_KEY_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumAlgorithm()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETCHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Boolean IsSetPartNumberMarker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETPARTNUMBERMARKER_OFFSET))(this);
		}

		::System::Void set_Owner(::Amazon::S3::Model::Owner* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Owner*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_OWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_UploadId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_UPLOADID_OFFSET))(this);
		}

		::System::Void set_MaxParts(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_MAXPARTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_StorageClass()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_STORAGECLASS_OFFSET))(this);
		}

		::System::Boolean IsSetNextPartNumberMarker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETNEXTPARTNUMBERMARKER_OFFSET))(this);
		}

		::System::Int32 get_PartNumberMarker()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_PARTNUMBERMARKER_OFFSET))(this);
		}

		::Amazon::S3::ChecksumAlgorithm* get_ChecksumAlgorithm()
		{
			return ((::Amazon::S3::ChecksumAlgorithm*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_CHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Boolean IsSetKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETKEY_OFFSET))(this);
		}

		::System::DateTime get_AbortDate()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_ABORTDATE_OFFSET))(this);
		}

		::System::Boolean IsSetIsTruncated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETISTRUNCATED_OFFSET))(this);
		}

		::System::Void set_ChecksumType(::Amazon::S3::ChecksumType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ChecksumType*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_CHECKSUMTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Key(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_NextPartNumberMarker()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_NEXTPARTNUMBERMARKER_OFFSET))(this);
		}

		::System::Boolean IsSetOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETOWNER_OFFSET))(this);
		}

		::System::Void set_PartNumberMarker(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_PARTNUMBERMARKER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ChecksumAlgorithm(::Amazon::S3::ChecksumAlgorithm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ChecksumAlgorithm*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_CHECKSUMALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetAbortDate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETABORTDATE_OFFSET))(this);
		}

		::System::Void set_Initiator(::Amazon::S3::Model::Initiator* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Initiator*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_INITIATOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsTruncated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_ISTRUNCATED_OFFSET))(this);
		}

		::System::String* get_AbortRuleId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_GET_ABORTRULEID_OFFSET))(this);
		}

		::System::Boolean IsSetMaxParts()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_ISSETMAXPARTS_OFFSET))(this);
		}

		::System::Void set_RequestCharged(::Amazon::S3::RequestCharged* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestCharged*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_REQUESTCHARGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UploadId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LISTPARTSRESPONSE_SET_UPLOADID_OFFSET))(this, E195662459BB85EA);
		}
	};
}

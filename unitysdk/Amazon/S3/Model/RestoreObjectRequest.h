#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::S3 { class ChecksumAlgorithm; }
namespace Amazon::S3 { class GlacierJobTier; }
namespace Amazon::S3 { class RequestPayer; }
namespace Amazon::S3 { class RestoreRequestType; }
namespace Amazon::S3::Model { class OutputLocation; }
namespace Amazon::S3::Model { class SelectParameters; }
namespace System { class String; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7A46C0)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD7A3CB0)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_DAYS_OFFSET UNITYSDK_OFFSET(0xD7A4610)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD7A4630)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD7A4670)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD7A3BD0)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_OUTPUTLOCATION_OFFSET UNITYSDK_OFFSET(0xD7A3E10)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_REQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD7A3D00)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_RESTOREREQUESTTYPE_OFFSET UNITYSDK_OFFSET(0xD7A4690)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_RETRIEVALTIER_OFFSET UNITYSDK_OFFSET(0xD7A3CE0)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_SELECTPARAMETERS_OFFSET UNITYSDK_OFFSET(0xD7A3E30)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_TIER_OFFSET UNITYSDK_OFFSET(0xD7A3AD0)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD7A3CA0)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7A4640)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETCHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD7A46D0)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETDAYS_OFFSET UNITYSDK_OFFSET(0xD7A3E00)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD7A3DF0)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD7A3CC0)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETKEY_OFFSET UNITYSDK_OFFSET(0xD7A4660)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETOUTPUTLOCATION_OFFSET UNITYSDK_OFFSET(0xD7A3E40)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETREQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD7A3D30)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETRETRIEVALTIER_OFFSET UNITYSDK_OFFSET(0xD7A4560)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETSELECTPARAMETERS_OFFSET UNITYSDK_OFFSET(0xD7A3E50)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETTIER_OFFSET UNITYSDK_OFFSET(0xD7A3AF0)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETTYPE_OFFSET UNITYSDK_OFFSET(0xD7A3BF0)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETVERSIONID_OFFSET UNITYSDK_OFFSET(0xD7A4680)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD7A3E60)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7A3BA0)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_CHECKSUMALGORITHM_OFFSET UNITYSDK_OFFSET(0xD7A3D20)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_DAYS_OFFSET UNITYSDK_OFFSET(0xD7A3E20)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD7A3AE0)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD7A4620)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_KEY_OFFSET UNITYSDK_OFFSET(0xD7A3CF0)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_OUTPUTLOCATION_OFFSET UNITYSDK_OFFSET(0xD7A46A0)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_REQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD7A3D10)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_RESTOREREQUESTTYPE_OFFSET UNITYSDK_OFFSET(0xD7A46B0)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_RETRIEVALTIER_OFFSET UNITYSDK_OFFSET(0xD7A4780)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_SELECTPARAMETERS_OFFSET UNITYSDK_OFFSET(0xD7A3BE0)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_TIER_OFFSET UNITYSDK_OFFSET(0xD7A3DE0)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD7A4650)
#define AMAZON_S3_MODEL_RESTOREOBJECTREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD7A3BB0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int RestoreObjectRequest_TypeDefinitionIndex = 53751;

	class RestoreObjectRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* bucketName; // 0x40
		::System::String* description; // 0x48
		::Amazon::S3::RequestPayer* requestPayer; // 0x50
		::Amazon::S3::ChecksumAlgorithm* _checksumAlgorithm; // 0x58
		::System::String* expectedBucketOwner; // 0x60
		::System::String* key; // 0x68
		::Amazon::S3::Model::SelectParameters* selectParameters; // 0x70
		::Amazon::S3::GlacierJobTier* tier; // 0x78
		::Amazon::S3::RestoreRequestType* type; // 0x80
		::Amazon::S3::Model::OutputLocation* outputLocation; // 0x88
		::System::String* versionId; // 0x90
		::Amazon::S3::GlacierJobTier* retrievalTier; // 0x98
		::System::Nullable_1<::System::Int32> days; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST__CTOR_OFFSET))(this);
		}

		::Amazon::S3::GlacierJobTier* get_Tier()
		{
			return ((::Amazon::S3::GlacierJobTier*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_TIER_OFFSET))(this);
		}

		::System::Void set_Description(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_DESCRIPTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetTier()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETTIER_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_KEY_OFFSET))(this);
		}

		::System::Void set_SelectParameters(::Amazon::S3::Model::SelectParameters* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::SelectParameters*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_SELECTPARAMETERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETTYPE_OFFSET))(this);
		}

		::System::String* get_VersionId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_VERSIONID_OFFSET))(this);
		}

		::Amazon::S3::ChecksumAlgorithm* get_ChecksumAlgorithm()
		{
			return ((::Amazon::S3::ChecksumAlgorithm*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_CHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::Amazon::S3::GlacierJobTier* get_RetrievalTier()
		{
			return ((::Amazon::S3::GlacierJobTier*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_RETRIEVALTIER_OFFSET))(this);
		}

		::System::Void set_Key(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::RequestPayer* get_RequestPayer()
		{
			return ((::Amazon::S3::RequestPayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_REQUESTPAYER_OFFSET))(this);
		}

		::System::Void set_RequestPayer(::Amazon::S3::RequestPayer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestPayer*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_REQUESTPAYER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ChecksumAlgorithm(::Amazon::S3::ChecksumAlgorithm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ChecksumAlgorithm*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_CHECKSUMALGORITHM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetRequestPayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETREQUESTPAYER_OFFSET))(this);
		}

		::System::Void set_Tier(::Amazon::S3::GlacierJobTier* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::GlacierJobTier*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_TIER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetDescription()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETDESCRIPTION_OFFSET))(this);
		}

		::System::Boolean IsSetDays()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETDAYS_OFFSET))(this);
		}

		::Amazon::S3::Model::OutputLocation* get_OutputLocation()
		{
			return ((::Amazon::S3::Model::OutputLocation*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_OUTPUTLOCATION_OFFSET))(this);
		}

		::System::Void set_Days(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_DAYS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::SelectParameters* get_SelectParameters()
		{
			return ((::Amazon::S3::Model::SelectParameters*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_SELECTPARAMETERS_OFFSET))(this);
		}

		::System::Boolean IsSetOutputLocation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETOUTPUTLOCATION_OFFSET))(this);
		}

		::System::Boolean IsSetSelectParameters()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETSELECTPARAMETERS_OFFSET))(this);
		}

		::System::Void Marshall(::System::String* B2CD6F0768FA5797, ::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_MARSHALL_OFFSET))(this, B2CD6F0768FA5797, FF06656B541952F7);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Description()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::Void set_VersionId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_VERSIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Days()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_DAYS_OFFSET))(this);
		}

		::System::Boolean IsSetRetrievalTier()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETRETRIEVALTIER_OFFSET))(this);
		}

		::System::Boolean IsSetKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETKEY_OFFSET))(this);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Boolean IsSetVersionId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETVERSIONID_OFFSET))(this);
		}

		::Amazon::S3::RestoreRequestType* get_RestoreRequestType()
		{
			return ((::Amazon::S3::RestoreRequestType*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_RESTOREREQUESTTYPE_OFFSET))(this);
		}

		::System::Void set_OutputLocation(::Amazon::S3::Model::OutputLocation* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::OutputLocation*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_OUTPUTLOCATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RestoreRequestType(::Amazon::S3::RestoreRequestType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RestoreRequestType*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_RESTOREREQUESTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumAlgorithm()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_ISSETCHECKSUMALGORITHM_OFFSET))(this);
		}

		::System::Void set_RetrievalTier(::Amazon::S3::GlacierJobTier* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::GlacierJobTier*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_RESTOREOBJECTREQUEST_SET_RETRIEVALTIER_OFFSET))(this, E195662459BB85EA);
		}
	};
}

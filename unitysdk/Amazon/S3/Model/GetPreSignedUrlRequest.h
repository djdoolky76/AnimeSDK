#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"
#include "unitysdk/Amazon/S3/HttpVerb.h"
#include "unitysdk/Amazon/S3/Protocol.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::S3 { class RequestPayer; }
namespace Amazon::S3 { class ServerSideEncryptionCustomerMethod; }
namespace Amazon::S3 { class ServerSideEncryptionMethod; }
namespace Amazon::S3::Model { class HeadersCollection; }
namespace Amazon::S3::Model { class MetadataCollection; }
namespace Amazon::S3::Model { class ParameterCollection; }
namespace Amazon::S3::Model { class ResponseHeaderOverrides; }
namespace System { class String; }

#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7811B0)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0xD781490)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_EXPIRES_OFFSET UNITYSDK_OFFSET(0xD7813E0)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_HEADERS_OFFSET UNITYSDK_OFFSET(0xD781090)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD7814C0)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_METADATA_OFFSET UNITYSDK_OFFSET(0xD781530)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0xD781600)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_PARTNUMBER_OFFSET UNITYSDK_OFFSET(0xD7811A0)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_PROTOCOL_OFFSET UNITYSDK_OFFSET(0xD7813D0)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_REQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD781180)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_RESPONSEHEADEROVERRIDES_OFFSET UNITYSDK_OFFSET(0xD781440)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_SERVERSIDEENCRYPTIONCUSTOMERMETHOD_OFFSET UNITYSDK_OFFSET(0xD781040)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_SERVERSIDEENCRYPTIONKEYMANAGEMENTSERVICEKEYID_OFFSET UNITYSDK_OFFSET(0xD781320)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_SERVERSIDEENCRYPTIONMETHOD_OFFSET UNITYSDK_OFFSET(0xD781330)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_UPLOADID_OFFSET UNITYSDK_OFFSET(0xD781060)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_VERB_OFFSET UNITYSDK_OFFSET(0xD781160)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD7814D0)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD781210)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_ISSETEXPIRES_OFFSET UNITYSDK_OFFSET(0xD781190)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_ISSETKEY_OFFSET UNITYSDK_OFFSET(0xD7811C0)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_ISSETPARTNUMBER_OFFSET UNITYSDK_OFFSET(0xD7813F0)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_ISSETREQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD781250)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_ISSETSERVERSIDEENCRYPTIONCUSTOMERMETHOD_OFFSET UNITYSDK_OFFSET(0xD780E90)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_ISSETSERVERSIDEENCRYPTIONKEYMANAGEMENTSERVICEKEYID_OFFSET UNITYSDK_OFFSET(0xD7811F0)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_ISSETUPLOADID_OFFSET UNITYSDK_OFFSET(0xD781230)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_ISSETVERSIONID_OFFSET UNITYSDK_OFFSET(0xD781420)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD7813B0)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_CONTENTTYPE_OFFSET UNITYSDK_OFFSET(0xD781500)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_EXPIRES_OFFSET UNITYSDK_OFFSET(0xD76E5F0)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_HEADERS_OFFSET UNITYSDK_OFFSET(0xD781070)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_KEY_OFFSET UNITYSDK_OFFSET(0xD781410)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_METADATA_OFFSET UNITYSDK_OFFSET(0xD781400)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_PARAMETERS_OFFSET UNITYSDK_OFFSET(0xD781170)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_PARTNUMBER_OFFSET UNITYSDK_OFFSET(0xD7816A0)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_PROTOCOL_OFFSET UNITYSDK_OFFSET(0xD7811E0)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_REQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD7813A0)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_RESPONSEHEADEROVERRIDES_OFFSET UNITYSDK_OFFSET(0xD7814F0)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_SERVERSIDEENCRYPTIONCUSTOMERMETHOD_OFFSET UNITYSDK_OFFSET(0xD781080)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_SERVERSIDEENCRYPTIONKEYMANAGEMENTSERVICEKEYID_OFFSET UNITYSDK_OFFSET(0xD781050)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_SERVERSIDEENCRYPTIONMETHOD_OFFSET UNITYSDK_OFFSET(0xD7814E0)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_UPLOADID_OFFSET UNITYSDK_OFFSET(0xD7814B0)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_VERB_OFFSET UNITYSDK_OFFSET(0xD780E80)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD7813C0)
#define AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD76E420)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetPreSignedUrlRequest_TypeDefinitionIndex = 53663;

	class GetPreSignedUrlRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::System::String* key; // 0x40
		::Amazon::S3::Model::MetadataCollection* metadataCollection; // 0x48
		::Amazon::S3::ServerSideEncryptionMethod* encryption; // 0x50
		::Amazon::S3::Model::ResponseHeaderOverrides* _responseHeaders; // 0x58
		::System::String* uploadId; // 0x60
		::Amazon::S3::ServerSideEncryptionCustomerMethod* serverSideCustomerEncryption; // 0x68
		::System::String* serverSideEncryptionKeyManagementServiceKeyId; // 0x70
		::Amazon::S3::Model::HeadersCollection* headersCollection; // 0x78
		::System::String* versionId; // 0x80
		::System::String* bucketName; // 0x88
		::Amazon::S3::Model::ParameterCollection* parameterCollection; // 0x90
		::Amazon::S3::RequestPayer* requestPayer; // 0x98
		::Amazon::S3::HttpVerb verb; // 0xA0
		::Amazon::S3::Protocol protocol; // 0xA4
		::System::Nullable_1<::System::DateTime> expires; // 0xA8
		::System::Byte _padding0[0x8];
		::System::Nullable_1<::System::Int32> partNumber; // 0xB8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_Verb(::Amazon::S3::HttpVerb E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::HttpVerb))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_VERB_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetServerSideEncryptionCustomerMethod()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_ISSETSERVERSIDEENCRYPTIONCUSTOMERMETHOD_OFFSET))(this);
		}

		::Amazon::S3::ServerSideEncryptionCustomerMethod* get_ServerSideEncryptionCustomerMethod()
		{
			return ((::Amazon::S3::ServerSideEncryptionCustomerMethod*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_SERVERSIDEENCRYPTIONCUSTOMERMETHOD_OFFSET))(this);
		}

		::System::Void set_ServerSideEncryptionKeyManagementServiceKeyId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_SERVERSIDEENCRYPTIONKEYMANAGEMENTSERVICEKEYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_UploadId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_UPLOADID_OFFSET))(this);
		}

		::System::Void set_Headers(::Amazon::S3::Model::HeadersCollection* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::HeadersCollection*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_HEADERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ServerSideEncryptionCustomerMethod(::Amazon::S3::ServerSideEncryptionCustomerMethod* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ServerSideEncryptionCustomerMethod*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_SERVERSIDEENCRYPTIONCUSTOMERMETHOD_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::HeadersCollection* get_Headers()
		{
			return ((::Amazon::S3::Model::HeadersCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_HEADERS_OFFSET))(this);
		}

		::Amazon::S3::HttpVerb get_Verb()
		{
			return ((::Amazon::S3::HttpVerb(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_VERB_OFFSET))(this);
		}

		::System::Void set_Parameters(::Amazon::S3::Model::ParameterCollection* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ParameterCollection*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_PARAMETERS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::RequestPayer* get_RequestPayer()
		{
			return ((::Amazon::S3::RequestPayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_REQUESTPAYER_OFFSET))(this);
		}

		::System::Boolean IsSetExpires()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_ISSETEXPIRES_OFFSET))(this);
		}

		::System::Int32 get_PartNumber()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_PARTNUMBER_OFFSET))(this);
		}

		::System::Void set_Expires(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_EXPIRES_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_ISSETKEY_OFFSET))(this);
		}

		::System::Void set_Protocol(::Amazon::S3::Protocol E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Protocol))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_PROTOCOL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetServerSideEncryptionKeyManagementServiceKeyId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_ISSETSERVERSIDEENCRYPTIONKEYMANAGEMENTSERVICEKEYID_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetUploadId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_ISSETUPLOADID_OFFSET))(this);
		}

		::System::Boolean IsSetRequestPayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_ISSETREQUESTPAYER_OFFSET))(this);
		}

		::System::String* get_ServerSideEncryptionKeyManagementServiceKeyId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_SERVERSIDEENCRYPTIONKEYMANAGEMENTSERVICEKEYID_OFFSET))(this);
		}

		::Amazon::S3::ServerSideEncryptionMethod* get_ServerSideEncryptionMethod()
		{
			return ((::Amazon::S3::ServerSideEncryptionMethod*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_SERVERSIDEENCRYPTIONMETHOD_OFFSET))(this);
		}

		::System::Void set_RequestPayer(::Amazon::S3::RequestPayer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestPayer*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_REQUESTPAYER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_VersionId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_VERSIONID_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Protocol get_Protocol()
		{
			return ((::Amazon::S3::Protocol(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_PROTOCOL_OFFSET))(this);
		}

		::System::DateTime get_Expires()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_EXPIRES_OFFSET))(this);
		}

		::System::Boolean IsSetPartNumber()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_ISSETPARTNUMBER_OFFSET))(this);
		}

		::System::Void set_Metadata(::Amazon::S3::Model::MetadataCollection* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::MetadataCollection*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_METADATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Key(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetVersionId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_ISSETVERSIONID_OFFSET))(this);
		}

		::Amazon::S3::Model::ResponseHeaderOverrides* get_ResponseHeaderOverrides()
		{
			return ((::Amazon::S3::Model::ResponseHeaderOverrides*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_RESPONSEHEADEROVERRIDES_OFFSET))(this);
		}

		::System::String* get_ContentType()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_CONTENTTYPE_OFFSET))(this);
		}

		::System::Void set_UploadId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_UPLOADID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_KEY_OFFSET))(this);
		}

		::System::String* get_VersionId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_VERSIONID_OFFSET))(this);
		}

		::System::Void set_ServerSideEncryptionMethod(::Amazon::S3::ServerSideEncryptionMethod* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ServerSideEncryptionMethod*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_SERVERSIDEENCRYPTIONMETHOD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ResponseHeaderOverrides(::Amazon::S3::Model::ResponseHeaderOverrides* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ResponseHeaderOverrides*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_RESPONSEHEADEROVERRIDES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ContentType(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_CONTENTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::MetadataCollection* get_Metadata()
		{
			return ((::Amazon::S3::Model::MetadataCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_METADATA_OFFSET))(this);
		}

		::Amazon::S3::Model::ParameterCollection* get_Parameters()
		{
			return ((::Amazon::S3::Model::ParameterCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_GET_PARAMETERS_OFFSET))(this);
		}

		::System::Void set_PartNumber(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETPRESIGNEDURLREQUEST_SET_PARTNUMBER_OFFSET))(this, E195662459BB85EA);
		}
	};
}

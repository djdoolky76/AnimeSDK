#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"
#include "unitysdk/Amazon/Runtime/CoreChecksumAlgorithm.h"
#include "unitysdk/Amazon/Runtime/CoreChecksumResponseBehavior.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::S3 { class ChecksumMode; }
namespace Amazon::S3 { class RequestPayer; }
namespace Amazon::S3 { class ServerSideEncryptionCustomerMethod; }
namespace Amazon::S3::Model { class ByteRange; }
namespace Amazon::S3::Model { class ResponseHeaderOverrides; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::ObjectModel { template <typename T> class ReadOnlyCollection_1; }

#define AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6CFE60)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_BYTERANGE_OFFSET UNITYSDK_OFFSET(0xD6D02A0)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_CHECKSUMMODE_OFFSET UNITYSDK_OFFSET(0xD6CFF80)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_CHECKSUMRESPONSEALGORITHMS_OFFSET UNITYSDK_OFFSET(0xD6CFCA0)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_CORECHECKSUMMODE_OFFSET UNITYSDK_OFFSET(0xD6D0480)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_ETAGTOMATCH_OFFSET UNITYSDK_OFFSET(0xD6CFF40)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_ETAGTONOTMATCH_OFFSET UNITYSDK_OFFSET(0xD6CFE20)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6CFB60)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_KEY_OFFSET UNITYSDK_OFFSET(0xD6D0090)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_MODIFIEDSINCEDATEUTC_OFFSET UNITYSDK_OFFSET(0xD6D02D0)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_MODIFIEDSINCEDATE_OFFSET UNITYSDK_OFFSET(0xD6CF980)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_PARTNUMBER_OFFSET UNITYSDK_OFFSET(0xD6CFFC0)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_REQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD6D0750)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_RESPONSEEXPIRESUTC_OFFSET UNITYSDK_OFFSET(0xD6CFFD0)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_RESPONSEEXPIRES_OFFSET UNITYSDK_OFFSET(0xD6CF9A0)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_RESPONSEHEADEROVERRIDES_OFFSET UNITYSDK_OFFSET(0xD6CFB70)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_SERVERSIDEENCRYPTIONCUSTOMERMETHOD_OFFSET UNITYSDK_OFFSET(0xD6CF950)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_SERVERSIDEENCRYPTIONCUSTOMERPROVIDEDKEYMD5_OFFSET UNITYSDK_OFFSET(0xD6CF970)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_SERVERSIDEENCRYPTIONCUSTOMERPROVIDEDKEY_OFFSET UNITYSDK_OFFSET(0xD6CFE80)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_UNMODIFIEDSINCEDATEUTC_OFFSET UNITYSDK_OFFSET(0xD6CFE40)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_UNMODIFIEDSINCEDATE_OFFSET UNITYSDK_OFFSET(0xD6CFFE0)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD6CFFA0)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6D0290)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETBYTERANGE_OFFSET UNITYSDK_OFFSET(0xD6CFF50)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETCHECKSUMMODE_OFFSET UNITYSDK_OFFSET(0xD6CFBF0)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETETAGTOMATCH_OFFSET UNITYSDK_OFFSET(0xD6D0270)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETETAGTONOTMATCH_OFFSET UNITYSDK_OFFSET(0xD6CFBE0)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6D02E0)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETKEY_OFFSET UNITYSDK_OFFSET(0xD6CFFB0)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETMODIFIEDSINCEDATEUTC_OFFSET UNITYSDK_OFFSET(0xD6D00A0)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETPARTNUMBER_OFFSET UNITYSDK_OFFSET(0xD6D00B0)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETREQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD6D00C0)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETRESPONSEEXPIRESUTC_OFFSET UNITYSDK_OFFSET(0xD6CFF90)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETSERVERSIDEENCRYPTIONCUSTOMERMETHOD_OFFSET UNITYSDK_OFFSET(0xD6CF9B0)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETSERVERSIDEENCRYPTIONCUSTOMERPROVIDEDKEYMD5_OFFSET UNITYSDK_OFFSET(0xD6D0300)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETSERVERSIDEENCRYPTIONCUSTOMERPROVIDEDKEY_OFFSET UNITYSDK_OFFSET(0xD6CFBC0)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETUNMODIFIEDSINCEDATEUTC_OFFSET UNITYSDK_OFFSET(0xD6CFE70)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETVERSIONID_OFFSET UNITYSDK_OFFSET(0xD6D0320)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD6D0280)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_BYTERANGE_OFFSET UNITYSDK_OFFSET(0xD6CF940)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_CHECKSUMMODE_OFFSET UNITYSDK_OFFSET(0xD6D0080)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_CORECHECKSUMMODE_OFFSET UNITYSDK_OFFSET(0xD6D0370)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_ETAGTOMATCH_OFFSET UNITYSDK_OFFSET(0xD6D0170)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_ETAGTONOTMATCH_OFFSET UNITYSDK_OFFSET(0xD6CF960)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET UNITYSDK_OFFSET(0xD6CFD20)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_KEY_OFFSET UNITYSDK_OFFSET(0xD6CFE50)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_MODIFIEDSINCEDATEUTC_OFFSET UNITYSDK_OFFSET(0xD6D0330)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_MODIFIEDSINCEDATE_OFFSET UNITYSDK_OFFSET(0xD6CFD70)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_PARTNUMBER_OFFSET UNITYSDK_OFFSET(0xD6CFFF0)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_REQUESTPAYER_OFFSET UNITYSDK_OFFSET(0xD6CFE30)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_RESPONSEEXPIRESUTC_OFFSET UNITYSDK_OFFSET(0xD6CFD30)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_RESPONSEEXPIRES_OFFSET UNITYSDK_OFFSET(0xD6CFE90)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_RESPONSEHEADEROVERRIDES_OFFSET UNITYSDK_OFFSET(0xD6D02C0)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_SERVERSIDEENCRYPTIONCUSTOMERMETHOD_OFFSET UNITYSDK_OFFSET(0xD6D02B0)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_SERVERSIDEENCRYPTIONCUSTOMERPROVIDEDKEYMD5_OFFSET UNITYSDK_OFFSET(0xD6CF990)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_SERVERSIDEENCRYPTIONCUSTOMERPROVIDEDKEY_OFFSET UNITYSDK_OFFSET(0xD6CF930)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_UNMODIFIEDSINCEDATEUTC_OFFSET UNITYSDK_OFFSET(0xD6D0180)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_UNMODIFIEDSINCEDATE_OFFSET UNITYSDK_OFFSET(0xD6D01C0)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_VERSIONID_OFFSET UNITYSDK_OFFSET(0xD6D0740)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6CF670)
#define AMAZON_S3_MODEL_GETOBJECTREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD695D40)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int GetObjectRequest_TypeDefinitionIndex = 53222;

	class GetObjectRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		static ::System::Collections::Generic::List_1<::Amazon::Runtime::CoreChecksumAlgorithm>** StaticGet__supportedChecksumAlgorithms()
		{
			return (::System::Collections::Generic::List_1<::Amazon::Runtime::CoreChecksumAlgorithm>**)Il2CppClass::FromTypeDefinitionIndex(GetObjectRequest_TypeDefinitionIndex)->GetStaticField(0x2FB8, 2);
		}
		::Amazon::S3::RequestPayer* requestPayer; // 0x40
		::Amazon::S3::ChecksumMode* _checksumMode; // 0x48
		::System::String* key; // 0x50
		::Amazon::S3::Model::ByteRange* byteRange; // 0x58
		::System::String* etagToNotMatch; // 0x60
		::System::String* versionId; // 0x68
		::System::String* expectedBucketOwner; // 0x70
		::System::String* serverSideEncryptionCustomerProvidedKey; // 0x78
		::System::String* bucketName; // 0x80
		::Amazon::S3::Model::ResponseHeaderOverrides* responseHeaders; // 0x88
		::System::String* serverSideEncryptionCustomerProvidedKeyMD5; // 0x90
		::System::String* etagToMatch; // 0x98
		::Amazon::S3::ServerSideEncryptionCustomerMethod* serverSideCustomerEncryption; // 0xA0
		::System::Nullable_1<::System::DateTime> unmodifiedSinceDate; // 0xA8
		::System::Byte _padding0[0x8];
		::System::Nullable_1<::System::DateTime> modifiedSinceDateUtc; // 0xB8
		::System::Byte _padding1[0x8];
		::System::Nullable_1<::System::DateTime> unmodifiedSinceDateUtc; // 0xC8
		::System::Byte _padding2[0x8];
		::System::Nullable_1<::System::Int32> partNumber; // 0xD8
		::System::Nullable_1<::System::DateTime> responseExpiresUtc; // 0xE0
		::System::Byte _padding3[0x8];
		::System::Nullable_1<::System::DateTime> modifiedSinceDate; // 0xF0
		::System::Byte _padding4[0x8];
		::System::Nullable_1<::System::DateTime> responseExpires; // 0x100

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_ServerSideEncryptionCustomerProvidedKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_SERVERSIDEENCRYPTIONCUSTOMERPROVIDEDKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ByteRange(::Amazon::S3::Model::ByteRange* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ByteRange*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_BYTERANGE_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::ServerSideEncryptionCustomerMethod* get_ServerSideEncryptionCustomerMethod()
		{
			return ((::Amazon::S3::ServerSideEncryptionCustomerMethod*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_SERVERSIDEENCRYPTIONCUSTOMERMETHOD_OFFSET))(this);
		}

		::System::Void set_EtagToNotMatch(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_ETAGTONOTMATCH_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ServerSideEncryptionCustomerProvidedKeyMD5()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_SERVERSIDEENCRYPTIONCUSTOMERPROVIDEDKEYMD5_OFFSET))(this);
		}

		::System::DateTime get_ModifiedSinceDate()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_MODIFIEDSINCEDATE_OFFSET))(this);
		}

		::System::Void set_ServerSideEncryptionCustomerProvidedKeyMD5(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_SERVERSIDEENCRYPTIONCUSTOMERPROVIDEDKEYMD5_OFFSET))(this, E195662459BB85EA);
		}

		::System::DateTime get_ResponseExpires()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_RESPONSEEXPIRES_OFFSET))(this);
		}

		::System::Boolean IsSetServerSideEncryptionCustomerMethod()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETSERVERSIDEENCRYPTIONCUSTOMERMETHOD_OFFSET))(this);
		}

		::System::String* get_ExpectedBucketOwner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_EXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::Amazon::S3::Model::ResponseHeaderOverrides* get_ResponseHeaderOverrides()
		{
			return ((::Amazon::S3::Model::ResponseHeaderOverrides*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_RESPONSEHEADEROVERRIDES_OFFSET))(this);
		}

		::System::Boolean IsSetServerSideEncryptionCustomerProvidedKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETSERVERSIDEENCRYPTIONCUSTOMERPROVIDEDKEY_OFFSET))(this);
		}

		::System::Boolean IsSetEtagToNotMatch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETETAGTONOTMATCH_OFFSET))(this);
		}

		::System::Boolean IsSetChecksumMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETCHECKSUMMODE_OFFSET))(this);
		}

		::System::Collections::ObjectModel::ReadOnlyCollection_1<::Amazon::Runtime::CoreChecksumAlgorithm>* get_ChecksumResponseAlgorithms()
		{
			return ((::System::Collections::ObjectModel::ReadOnlyCollection_1<::Amazon::Runtime::CoreChecksumAlgorithm>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_CHECKSUMRESPONSEALGORITHMS_OFFSET))(this);
		}

		::System::Void set_ExpectedBucketOwner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_EXPECTEDBUCKETOWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ResponseExpiresUtc(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_RESPONSEEXPIRESUTC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ModifiedSinceDate(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_MODIFIEDSINCEDATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_EtagToNotMatch()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_ETAGTONOTMATCH_OFFSET))(this);
		}

		::System::Void set_RequestPayer(::Amazon::S3::RequestPayer* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::RequestPayer*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_REQUESTPAYER_OFFSET))(this, E195662459BB85EA);
		}

		::System::DateTime get_UnmodifiedSinceDateUtc()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_UNMODIFIEDSINCEDATEUTC_OFFSET))(this);
		}

		::System::Void set_Key(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_KEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Boolean IsSetUnmodifiedSinceDateUtc()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETUNMODIFIEDSINCEDATEUTC_OFFSET))(this);
		}

		::System::String* get_ServerSideEncryptionCustomerProvidedKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_SERVERSIDEENCRYPTIONCUSTOMERPROVIDEDKEY_OFFSET))(this);
		}

		::System::Void set_ResponseExpires(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_RESPONSEEXPIRES_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_EtagToMatch()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_ETAGTOMATCH_OFFSET))(this);
		}

		::System::Boolean IsSetByteRange()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETBYTERANGE_OFFSET))(this);
		}

		::Amazon::S3::ChecksumMode* get_ChecksumMode()
		{
			return ((::Amazon::S3::ChecksumMode*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_CHECKSUMMODE_OFFSET))(this);
		}

		::System::Boolean IsSetResponseExpiresUtc()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETRESPONSEEXPIRESUTC_OFFSET))(this);
		}

		::System::String* get_VersionId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_VERSIONID_OFFSET))(this);
		}

		::System::Boolean IsSetKey()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETKEY_OFFSET))(this);
		}

		::System::Nullable_1<::System::Int32> get_PartNumber()
		{
			return ((::System::Nullable_1<::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_PARTNUMBER_OFFSET))(this);
		}

		::System::DateTime get_ResponseExpiresUtc()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_RESPONSEEXPIRESUTC_OFFSET))(this);
		}

		::System::DateTime get_UnmodifiedSinceDate()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_UNMODIFIEDSINCEDATE_OFFSET))(this);
		}

		::System::Void set_PartNumber(::System::Nullable_1<::System::Int32> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::System::Int32>))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_PARTNUMBER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ChecksumMode(::Amazon::S3::ChecksumMode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ChecksumMode*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_CHECKSUMMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_KEY_OFFSET))(this);
		}

		::System::Boolean IsSetModifiedSinceDateUtc()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETMODIFIEDSINCEDATEUTC_OFFSET))(this);
		}

		::System::Boolean IsSetPartNumber()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETPARTNUMBER_OFFSET))(this);
		}

		::System::Boolean IsSetRequestPayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETREQUESTPAYER_OFFSET))(this);
		}

		::System::Void set_EtagToMatch(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_ETAGTOMATCH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UnmodifiedSinceDateUtc(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_UNMODIFIEDSINCEDATEUTC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UnmodifiedSinceDate(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_UNMODIFIEDSINCEDATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetEtagToMatch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETETAGTOMATCH_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::Amazon::S3::Model::ByteRange* get_ByteRange()
		{
			return ((::Amazon::S3::Model::ByteRange*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_BYTERANGE_OFFSET))(this);
		}

		::System::Void set_ServerSideEncryptionCustomerMethod(::Amazon::S3::ServerSideEncryptionCustomerMethod* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ServerSideEncryptionCustomerMethod*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_SERVERSIDEENCRYPTIONCUSTOMERMETHOD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ResponseHeaderOverrides(::Amazon::S3::Model::ResponseHeaderOverrides* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::ResponseHeaderOverrides*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_RESPONSEHEADEROVERRIDES_OFFSET))(this, E195662459BB85EA);
		}

		::System::DateTime get_ModifiedSinceDateUtc()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_MODIFIEDSINCEDATEUTC_OFFSET))(this);
		}

		::System::Boolean IsSetExpectedBucketOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETEXPECTEDBUCKETOWNER_OFFSET))(this);
		}

		::System::Boolean IsSetServerSideEncryptionCustomerProvidedKeyMD5()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETSERVERSIDEENCRYPTIONCUSTOMERPROVIDEDKEYMD5_OFFSET))(this);
		}

		::System::Boolean IsSetVersionId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_ISSETVERSIONID_OFFSET))(this);
		}

		::System::Void set_ModifiedSinceDateUtc(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_MODIFIEDSINCEDATEUTC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CoreChecksumMode(::Amazon::Runtime::CoreChecksumResponseBehavior E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::CoreChecksumResponseBehavior))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_CORECHECKSUMMODE_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::Runtime::CoreChecksumResponseBehavior get_CoreChecksumMode()
		{
			return ((::Amazon::Runtime::CoreChecksumResponseBehavior(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_CORECHECKSUMMODE_OFFSET))(this);
		}

		::System::Void set_VersionId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_SET_VERSIONID_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::RequestPayer* get_RequestPayer()
		{
			return ((::Amazon::S3::RequestPayer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_GETOBJECTREQUEST_GET_REQUESTPAYER_OFFSET))(this);
		}
	};
}

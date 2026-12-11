#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceResponse.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::S3 { class ServerSideEncryptionMethod; }
namespace Amazon::S3::Model { class SessionCredentials; }
namespace System { class String; }

#define AMAZON_S3_MODEL_CREATESESSIONRESPONSE_GET_BUCKETKEYENABLED_OFFSET UNITYSDK_OFFSET(0xD6E1AA0)
#define AMAZON_S3_MODEL_CREATESESSIONRESPONSE_GET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD6E1A30)
#define AMAZON_S3_MODEL_CREATESESSIONRESPONSE_GET_SERVERSIDEENCRYPTION_OFFSET UNITYSDK_OFFSET(0xD6E1A00)
#define AMAZON_S3_MODEL_CREATESESSIONRESPONSE_GET_SSEKMSENCRYPTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0xD6E1AB0)
#define AMAZON_S3_MODEL_CREATESESSIONRESPONSE_GET_SSEKMSKEYID_OFFSET UNITYSDK_OFFSET(0xD6E1A10)
#define AMAZON_S3_MODEL_CREATESESSIONRESPONSE_ISSETBUCKETKEYENABLED_OFFSET UNITYSDK_OFFSET(0xD6E1A80)
#define AMAZON_S3_MODEL_CREATESESSIONRESPONSE_ISSETCREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD6E1A70)
#define AMAZON_S3_MODEL_CREATESESSIONRESPONSE_ISSETSERVERSIDEENCRYPTIONMETHOD_OFFSET UNITYSDK_OFFSET(0xD6E1AE0)
#define AMAZON_S3_MODEL_CREATESESSIONRESPONSE_ISSETSSEKMSENCRYPTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0xD6E1AC0)
#define AMAZON_S3_MODEL_CREATESESSIONRESPONSE_ISSETSSEKMSKEYID_OFFSET UNITYSDK_OFFSET(0xD6E1C90)
#define AMAZON_S3_MODEL_CREATESESSIONRESPONSE_SET_BUCKETKEYENABLED_OFFSET UNITYSDK_OFFSET(0xD6E19F0)
#define AMAZON_S3_MODEL_CREATESESSIONRESPONSE_SET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0xD6E1A60)
#define AMAZON_S3_MODEL_CREATESESSIONRESPONSE_SET_SERVERSIDEENCRYPTION_OFFSET UNITYSDK_OFFSET(0xD6E1A40)
#define AMAZON_S3_MODEL_CREATESESSIONRESPONSE_SET_SSEKMSENCRYPTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0xD6E1A50)
#define AMAZON_S3_MODEL_CREATESESSIONRESPONSE_SET_SSEKMSKEYID_OFFSET UNITYSDK_OFFSET(0xD6E1A90)
#define AMAZON_S3_MODEL_CREATESESSIONRESPONSE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6E1A20)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int CreateSessionResponse_TypeDefinitionIndex = 53281;

	class CreateSessionResponse : public ::Amazon::Runtime::AmazonWebServiceResponse
	{
	public:
		::Amazon::S3::ServerSideEncryptionMethod* _serverSideEncryption; // 0x28
		::System::String* _serverSideEncryptionKeyManagementServiceKeyId; // 0x30
		::System::String* _serverSideEncryptionKeyManagementServiceEncryptionContext; // 0x38
		::Amazon::S3::Model::SessionCredentials* _credentials; // 0x40
		::System::Nullable_1<::System::Boolean> _bucketKeyEnabled; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONRESPONSE__CTOR_OFFSET))(this);
		}

		::System::Void set_BucketKeyEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONRESPONSE_SET_BUCKETKEYENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::ServerSideEncryptionMethod* get_ServerSideEncryption()
		{
			return ((::Amazon::S3::ServerSideEncryptionMethod*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONRESPONSE_GET_SERVERSIDEENCRYPTION_OFFSET))(this);
		}

		::System::String* get_SSEKMSKeyId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONRESPONSE_GET_SSEKMSKEYID_OFFSET))(this);
		}

		::Amazon::S3::Model::SessionCredentials* get_Credentials()
		{
			return ((::Amazon::S3::Model::SessionCredentials*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONRESPONSE_GET_CREDENTIALS_OFFSET))(this);
		}

		::System::Void set_ServerSideEncryption(::Amazon::S3::ServerSideEncryptionMethod* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ServerSideEncryptionMethod*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONRESPONSE_SET_SERVERSIDEENCRYPTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SSEKMSEncryptionContext(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONRESPONSE_SET_SSEKMSENCRYPTIONCONTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Credentials(::Amazon::S3::Model::SessionCredentials* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::SessionCredentials*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONRESPONSE_SET_CREDENTIALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetCredentials()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONRESPONSE_ISSETCREDENTIALS_OFFSET))(this);
		}

		::System::Boolean IsSetBucketKeyEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONRESPONSE_ISSETBUCKETKEYENABLED_OFFSET))(this);
		}

		::System::Void set_SSEKMSKeyId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONRESPONSE_SET_SSEKMSKEYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_BucketKeyEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONRESPONSE_GET_BUCKETKEYENABLED_OFFSET))(this);
		}

		::System::String* get_SSEKMSEncryptionContext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONRESPONSE_GET_SSEKMSENCRYPTIONCONTEXT_OFFSET))(this);
		}

		::System::Boolean IsSetSSEKMSEncryptionContext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONRESPONSE_ISSETSSEKMSENCRYPTIONCONTEXT_OFFSET))(this);
		}

		::System::Boolean IsSetServerSideEncryptionMethod()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONRESPONSE_ISSETSERVERSIDEENCRYPTIONMETHOD_OFFSET))(this);
		}

		::System::Boolean IsSetSSEKMSKeyId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONRESPONSE_ISSETSSEKMSKEYID_OFFSET))(this);
		}
	};
}

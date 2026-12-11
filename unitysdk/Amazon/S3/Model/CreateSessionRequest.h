#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/AmazonWebServiceRequest.h"
#include "unitysdk/System/Nullable_1.h"

namespace Amazon::S3 { class ServerSideEncryptionMethod; }
namespace Amazon::S3 { class SessionMode; }
namespace System { class String; }

#define AMAZON_S3_MODEL_CREATESESSIONREQUEST_GET_BUCKETKEYENABLED_OFFSET UNITYSDK_OFFSET(0xD77ECF0)
#define AMAZON_S3_MODEL_CREATESESSIONREQUEST_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD77E970)
#define AMAZON_S3_MODEL_CREATESESSIONREQUEST_GET_SERVERSIDEENCRYPTION_OFFSET UNITYSDK_OFFSET(0xD77EC80)
#define AMAZON_S3_MODEL_CREATESESSIONREQUEST_GET_SESSIONMODE_OFFSET UNITYSDK_OFFSET(0xD77EC90)
#define AMAZON_S3_MODEL_CREATESESSIONREQUEST_GET_SSEKMSENCRYPTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0xD77E980)
#define AMAZON_S3_MODEL_CREATESESSIONREQUEST_GET_SSEKMSKEYID_OFFSET UNITYSDK_OFFSET(0xD77E990)
#define AMAZON_S3_MODEL_CREATESESSIONREQUEST_ISSETBUCKETKEYENABLED_OFFSET UNITYSDK_OFFSET(0xD77EC50)
#define AMAZON_S3_MODEL_CREATESESSIONREQUEST_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD77ECE0)
#define AMAZON_S3_MODEL_CREATESESSIONREQUEST_ISSETSERVERSIDEENCRYPTIONMETHOD_OFFSET UNITYSDK_OFFSET(0xD77E9A0)
#define AMAZON_S3_MODEL_CREATESESSIONREQUEST_ISSETSESSIONMODE_OFFSET UNITYSDK_OFFSET(0xD77EB50)
#define AMAZON_S3_MODEL_CREATESESSIONREQUEST_ISSETSSEKMSENCRYPTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0xD77EC30)
#define AMAZON_S3_MODEL_CREATESESSIONREQUEST_ISSETSSEKMSKEYID_OFFSET UNITYSDK_OFFSET(0xD77EC10)
#define AMAZON_S3_MODEL_CREATESESSIONREQUEST_SET_BUCKETKEYENABLED_OFFSET UNITYSDK_OFFSET(0xD77EC60)
#define AMAZON_S3_MODEL_CREATESESSIONREQUEST_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD77ECB0)
#define AMAZON_S3_MODEL_CREATESESSIONREQUEST_SET_SERVERSIDEENCRYPTION_OFFSET UNITYSDK_OFFSET(0xD77ECA0)
#define AMAZON_S3_MODEL_CREATESESSIONREQUEST_SET_SESSIONMODE_OFFSET UNITYSDK_OFFSET(0xD77EC00)
#define AMAZON_S3_MODEL_CREATESESSIONREQUEST_SET_SSEKMSENCRYPTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0xD77E960)
#define AMAZON_S3_MODEL_CREATESESSIONREQUEST_SET_SSEKMSKEYID_OFFSET UNITYSDK_OFFSET(0xD77EC70)
#define AMAZON_S3_MODEL_CREATESESSIONREQUEST__CTOR_OFFSET UNITYSDK_OFFSET(0xD77ECC0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int CreateSessionRequest_TypeDefinitionIndex = 53654;

	class CreateSessionRequest : public ::Amazon::Runtime::AmazonWebServiceRequest
	{
	public:
		::Amazon::S3::ServerSideEncryptionMethod* _serverSideEncryption; // 0x40
		::Amazon::S3::SessionMode* _sessionMode; // 0x48
		::System::String* _serverSideEncryptionKeyManagementServiceEncryptionContext; // 0x50
		::System::String* _serverSideEncryptionKeyManagementServiceKeyId; // 0x58
		::System::String* _bucketName; // 0x60
		::System::Nullable_1<::System::Boolean> _bucketKeyEnabled; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONREQUEST__CTOR_OFFSET))(this);
		}

		::System::Void set_SSEKMSEncryptionContext(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONREQUEST_SET_SSEKMSENCRYPTIONCONTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONREQUEST_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::String* get_SSEKMSEncryptionContext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONREQUEST_GET_SSEKMSENCRYPTIONCONTEXT_OFFSET))(this);
		}

		::System::String* get_SSEKMSKeyId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONREQUEST_GET_SSEKMSKEYID_OFFSET))(this);
		}

		::System::Boolean IsSetServerSideEncryptionMethod()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONREQUEST_ISSETSERVERSIDEENCRYPTIONMETHOD_OFFSET))(this);
		}

		::System::Boolean IsSetSessionMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONREQUEST_ISSETSESSIONMODE_OFFSET))(this);
		}

		::System::Void set_SessionMode(::Amazon::S3::SessionMode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::SessionMode*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONREQUEST_SET_SESSIONMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetSSEKMSKeyId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONREQUEST_ISSETSSEKMSKEYID_OFFSET))(this);
		}

		::System::Boolean IsSetSSEKMSEncryptionContext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONREQUEST_ISSETSSEKMSENCRYPTIONCONTEXT_OFFSET))(this);
		}

		::System::Boolean IsSetBucketKeyEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONREQUEST_ISSETBUCKETKEYENABLED_OFFSET))(this);
		}

		::System::Void set_BucketKeyEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONREQUEST_SET_BUCKETKEYENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SSEKMSKeyId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONREQUEST_SET_SSEKMSKEYID_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::ServerSideEncryptionMethod* get_ServerSideEncryption()
		{
			return ((::Amazon::S3::ServerSideEncryptionMethod*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONREQUEST_GET_SERVERSIDEENCRYPTION_OFFSET))(this);
		}

		::Amazon::S3::SessionMode* get_SessionMode()
		{
			return ((::Amazon::S3::SessionMode*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONREQUEST_GET_SESSIONMODE_OFFSET))(this);
		}

		::System::Void set_ServerSideEncryption(::Amazon::S3::ServerSideEncryptionMethod* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ServerSideEncryptionMethod*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONREQUEST_SET_SERVERSIDEENCRYPTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONREQUEST_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONREQUEST_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::Boolean get_BucketKeyEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CREATESESSIONREQUEST_GET_BUCKETKEYENABLED_OFFSET))(this);
		}
	};
}

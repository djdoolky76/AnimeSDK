#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class ServerSideEncryptionMethod; }
namespace System { class String; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_S3ENCRYPTION_GET_ENCRYPTIONTYPE_OFFSET UNITYSDK_OFFSET(0xD6DD6B0)
#define AMAZON_S3_MODEL_S3ENCRYPTION_GET_KMSCONTEXT_OFFSET UNITYSDK_OFFSET(0xD6DD2E0)
#define AMAZON_S3_MODEL_S3ENCRYPTION_GET_KMSKEYID_OFFSET UNITYSDK_OFFSET(0xD6DD310)
#define AMAZON_S3_MODEL_S3ENCRYPTION_ISSETENCRYPTIONTYPE_OFFSET UNITYSDK_OFFSET(0xD6DD5E0)
#define AMAZON_S3_MODEL_S3ENCRYPTION_ISSETKMSCONTEXT_OFFSET UNITYSDK_OFFSET(0xD6DD690)
#define AMAZON_S3_MODEL_S3ENCRYPTION_ISSETKMSKEYID_OFFSET UNITYSDK_OFFSET(0xD6DD2F0)
#define AMAZON_S3_MODEL_S3ENCRYPTION_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD6DD320)
#define AMAZON_S3_MODEL_S3ENCRYPTION_SET_ENCRYPTIONTYPE_OFFSET UNITYSDK_OFFSET(0xD6DD6D0)
#define AMAZON_S3_MODEL_S3ENCRYPTION_SET_KMSCONTEXT_OFFSET UNITYSDK_OFFSET(0xD6DD6C0)
#define AMAZON_S3_MODEL_S3ENCRYPTION_SET_KMSKEYID_OFFSET UNITYSDK_OFFSET(0xD6DD300)
#define AMAZON_S3_MODEL_S3ENCRYPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6DD6A0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int S3Encryption_TypeDefinitionIndex = 53266;

	class S3Encryption : public ::System::Object
	{
	public:
		::System::String* _KMSContext_k__BackingField; // 0x10
		::Amazon::S3::ServerSideEncryptionMethod* _EncryptionType_k__BackingField; // 0x18
		::System::String* _KMSKeyId_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3ENCRYPTION__CTOR_OFFSET))(this);
		}

		::System::String* get_KMSContext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3ENCRYPTION_GET_KMSCONTEXT_OFFSET))(this);
		}

		::System::Boolean IsSetKMSKeyId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3ENCRYPTION_ISSETKMSKEYID_OFFSET))(this);
		}

		::System::Void set_KMSKeyId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3ENCRYPTION_SET_KMSKEYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_KMSKeyId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3ENCRYPTION_GET_KMSKEYID_OFFSET))(this);
		}

		::System::Void Marshall(::System::String* B397E558C3C05361, ::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3ENCRYPTION_MARSHALL_OFFSET))(this, B397E558C3C05361, FF06656B541952F7);
		}

		::System::Boolean IsSetEncryptionType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3ENCRYPTION_ISSETENCRYPTIONTYPE_OFFSET))(this);
		}

		::System::Boolean IsSetKMSContext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3ENCRYPTION_ISSETKMSCONTEXT_OFFSET))(this);
		}

		::Amazon::S3::ServerSideEncryptionMethod* get_EncryptionType()
		{
			return ((::Amazon::S3::ServerSideEncryptionMethod*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3ENCRYPTION_GET_ENCRYPTIONTYPE_OFFSET))(this);
		}

		::System::Void set_KMSContext(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3ENCRYPTION_SET_KMSCONTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EncryptionType(::Amazon::S3::ServerSideEncryptionMethod* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ServerSideEncryptionMethod*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3ENCRYPTION_SET_ENCRYPTIONTYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}

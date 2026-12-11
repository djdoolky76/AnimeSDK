#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class GranteeType; }
namespace System { class String; }

#define AMAZON_S3_MODEL_S3GRANTEE_GET_CANONICALUSER_OFFSET UNITYSDK_OFFSET(0xD6C5F00)
#define AMAZON_S3_MODEL_S3GRANTEE_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xD6C5EA0)
#define AMAZON_S3_MODEL_S3GRANTEE_GET_EMAILADDRESS_OFFSET UNITYSDK_OFFSET(0xD6C5ED0)
#define AMAZON_S3_MODEL_S3GRANTEE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD6C5DB0)
#define AMAZON_S3_MODEL_S3GRANTEE_GET_URI_OFFSET UNITYSDK_OFFSET(0xD6C5E60)
#define AMAZON_S3_MODEL_S3GRANTEE_ISSETCANONICALUSER_OFFSET UNITYSDK_OFFSET(0xD6C5EC0)
#define AMAZON_S3_MODEL_S3GRANTEE_ISSETDISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xD6C5E40)
#define AMAZON_S3_MODEL_S3GRANTEE_ISSETEMAILADDRESS_OFFSET UNITYSDK_OFFSET(0xD6C5E90)
#define AMAZON_S3_MODEL_S3GRANTEE_ISSETTYPE_OFFSET UNITYSDK_OFFSET(0xD6C5C60)
#define AMAZON_S3_MODEL_S3GRANTEE_ISSETURI_OFFSET UNITYSDK_OFFSET(0xD6C5EF0)
#define AMAZON_S3_MODEL_S3GRANTEE_SET_CANONICALUSER_OFFSET UNITYSDK_OFFSET(0xD6C5EB0)
#define AMAZON_S3_MODEL_S3GRANTEE_SET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0xD6C5E80)
#define AMAZON_S3_MODEL_S3GRANTEE_SET_EMAILADDRESS_OFFSET UNITYSDK_OFFSET(0xD6C5E70)
#define AMAZON_S3_MODEL_S3GRANTEE_SET_URI_OFFSET UNITYSDK_OFFSET(0xD6C5E50)
#define AMAZON_S3_MODEL_S3GRANTEE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C5EE0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int S3Grantee_TypeDefinitionIndex = 53177;

	class S3Grantee : public ::System::Object
	{
	public:
		::System::String* uRI; // 0x10
		::System::String* emailAddress; // 0x18
		::System::String* displayName; // 0x20
		::System::String* canonicalUser; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANTEE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANTEE_ISSETTYPE_OFFSET))(this);
		}

		::System::Boolean IsSetDisplayName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANTEE_ISSETDISPLAYNAME_OFFSET))(this);
		}

		::System::Void set_URI(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANTEE_SET_URI_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_URI()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANTEE_GET_URI_OFFSET))(this);
		}

		::System::Void set_EmailAddress(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANTEE_SET_EMAILADDRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DisplayName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANTEE_SET_DISPLAYNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetEmailAddress()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANTEE_ISSETEMAILADDRESS_OFFSET))(this);
		}

		::System::String* get_DisplayName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANTEE_GET_DISPLAYNAME_OFFSET))(this);
		}

		::System::Void set_CanonicalUser(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANTEE_SET_CANONICALUSER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetCanonicalUser()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANTEE_ISSETCANONICALUSER_OFFSET))(this);
		}

		::System::String* get_EmailAddress()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANTEE_GET_EMAILADDRESS_OFFSET))(this);
		}

		::Amazon::S3::GranteeType* get_Type()
		{
			return ((::Amazon::S3::GranteeType*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANTEE_GET_TYPE_OFFSET))(this);
		}

		::System::Boolean IsSetURI()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANTEE_ISSETURI_OFFSET))(this);
		}

		::System::String* get_CanonicalUser()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANTEE_GET_CANONICALUSER_OFFSET))(this);
		}
	};
}

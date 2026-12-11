#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class S3Permission; }
namespace Amazon::S3::Model { class S3Grantee; }
namespace System { class String; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_S3GRANT_GET_GRANTEE_OFFSET UNITYSDK_OFFSET(0xD7C5A00)
#define AMAZON_S3_MODEL_S3GRANT_GET_PERMISSION_OFFSET UNITYSDK_OFFSET(0xD7C59F0)
#define AMAZON_S3_MODEL_S3GRANT_ISSETGRANTEE_OFFSET UNITYSDK_OFFSET(0xD7C5A30)
#define AMAZON_S3_MODEL_S3GRANT_ISSETPERMISSION_OFFSET UNITYSDK_OFFSET(0xD796E80)
#define AMAZON_S3_MODEL_S3GRANT_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD7C5A40)
#define AMAZON_S3_MODEL_S3GRANT_SET_GRANTEE_OFFSET UNITYSDK_OFFSET(0xD7C5A10)
#define AMAZON_S3_MODEL_S3GRANT_SET_PERMISSION_OFFSET UNITYSDK_OFFSET(0xD7C5FA0)
#define AMAZON_S3_MODEL_S3GRANT__CTOR_OFFSET UNITYSDK_OFFSET(0xD7C5A20)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int S3Grant_TypeDefinitionIndex = 53794;

	class S3Grant : public ::System::Object
	{
	public:
		::Amazon::S3::Model::S3Grantee* grantee; // 0x10
		::Amazon::S3::S3Permission* permission; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANT__CTOR_OFFSET))(this);
		}

		::Amazon::S3::S3Permission* get_Permission()
		{
			return ((::Amazon::S3::S3Permission*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANT_GET_PERMISSION_OFFSET))(this);
		}

		::Amazon::S3::Model::S3Grantee* get_Grantee()
		{
			return ((::Amazon::S3::Model::S3Grantee*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANT_GET_GRANTEE_OFFSET))(this);
		}

		::System::Boolean IsSetPermission()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANT_ISSETPERMISSION_OFFSET))(this);
		}

		::System::Void set_Grantee(::Amazon::S3::Model::S3Grantee* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::S3Grantee*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANT_SET_GRANTEE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetGrantee()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANT_ISSETGRANTEE_OFFSET))(this);
		}

		::System::Void Marshall(::System::String* B397E558C3C05361, ::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANT_MARSHALL_OFFSET))(this, B397E558C3C05361, FF06656B541952F7);
		}

		::System::Void set_Permission(::Amazon::S3::S3Permission* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::S3Permission*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3GRANT_SET_PERMISSION_OFFSET))(this, E195662459BB85EA);
		}
	};
}

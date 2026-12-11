#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class S3Permission; }
namespace Amazon::S3::Model { class Owner; }
namespace Amazon::S3::Model { class S3Grant; }
namespace Amazon::S3::Model { class S3Grantee; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_S3ACCESSCONTROLLIST_ADDGRANT_OFFSET UNITYSDK_OFFSET(0xD72F630)
#define AMAZON_S3_MODEL_S3ACCESSCONTROLLIST_GET_GRANTS_OFFSET UNITYSDK_OFFSET(0xD72FC60)
#define AMAZON_S3_MODEL_S3ACCESSCONTROLLIST_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xD72FF40)
#define AMAZON_S3_MODEL_S3ACCESSCONTROLLIST_ISSETGRANTS_OFFSET UNITYSDK_OFFSET(0xD72FBA0)
#define AMAZON_S3_MODEL_S3ACCESSCONTROLLIST_ISSETOWNER_OFFSET UNITYSDK_OFFSET(0xD72FC40)
#define AMAZON_S3_MODEL_S3ACCESSCONTROLLIST_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD72FA70)
#define AMAZON_S3_MODEL_S3ACCESSCONTROLLIST_REMOVEGRANT_1_OFFSET UNITYSDK_OFFSET(0xD72FC70)
#define AMAZON_S3_MODEL_S3ACCESSCONTROLLIST_REMOVEGRANT_OFFSET UNITYSDK_OFFSET(0xD72F7A0)
#define AMAZON_S3_MODEL_S3ACCESSCONTROLLIST_SET_GRANTS_OFFSET UNITYSDK_OFFSET(0xD72FC50)
#define AMAZON_S3_MODEL_S3ACCESSCONTROLLIST_SET_OWNER_OFFSET UNITYSDK_OFFSET(0xD72FDF0)
#define AMAZON_S3_MODEL_S3ACCESSCONTROLLIST__CTOR_OFFSET UNITYSDK_OFFSET(0xD72FE00)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int S3AccessControlList_TypeDefinitionIndex = 53444;

	class S3AccessControlList : public ::System::Object
	{
	public:
		::Amazon::S3::Model::Owner* _Owner_k__BackingField; // 0x10
		::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Grant*>* grantList; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3ACCESSCONTROLLIST__CTOR_OFFSET))(this);
		}

		::System::Void AddGrant(::Amazon::S3::Model::S3Grantee* B83A04D891B0F915, ::Amazon::S3::S3Permission* B77EF9728476584B)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::S3Grantee*, ::Amazon::S3::S3Permission*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3ACCESSCONTROLLIST_ADDGRANT_OFFSET))(this, B83A04D891B0F915, B77EF9728476584B);
		}

		::System::Void RemoveGrant(::Amazon::S3::Model::S3Grantee* B83A04D891B0F915)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::S3Grantee*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3ACCESSCONTROLLIST_REMOVEGRANT_OFFSET))(this, B83A04D891B0F915);
		}

		::System::Void Marshall(::System::String* B397E558C3C05361, ::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3ACCESSCONTROLLIST_MARSHALL_OFFSET))(this, B397E558C3C05361, FF06656B541952F7);
		}

		::System::Boolean IsSetGrants()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3ACCESSCONTROLLIST_ISSETGRANTS_OFFSET))(this);
		}

		::System::Boolean IsSetOwner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3ACCESSCONTROLLIST_ISSETOWNER_OFFSET))(this);
		}

		::System::Void set_Grants(::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Grant*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Grant*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3ACCESSCONTROLLIST_SET_GRANTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Grant*>* get_Grants()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::S3Grant*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3ACCESSCONTROLLIST_GET_GRANTS_OFFSET))(this);
		}

		::System::Void RemoveGrant_1(::Amazon::S3::Model::S3Grantee* B83A04D891B0F915, ::Amazon::S3::S3Permission* B77EF9728476584B)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::S3Grantee*, ::Amazon::S3::S3Permission*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3ACCESSCONTROLLIST_REMOVEGRANT_1_OFFSET))(this, B83A04D891B0F915, B77EF9728476584B);
		}

		::System::Void set_Owner(::Amazon::S3::Model::Owner* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Owner*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3ACCESSCONTROLLIST_SET_OWNER_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::Owner* get_Owner()
		{
			return ((::Amazon::S3::Model::Owner*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3ACCESSCONTROLLIST_GET_OWNER_OFFSET))(this);
		}
	};
}

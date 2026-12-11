#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class S3CannedACL; }
namespace Amazon::S3 { class S3StorageClass; }
namespace Amazon::S3::Model { class MetadataCollection; }
namespace Amazon::S3::Model { class S3AccessControlList; }
namespace Amazon::S3::Model { class S3Encryption; }
namespace Amazon::S3::Model { class Tagging; }
namespace System { class String; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_S3_MODEL_S3LOCATION_GET_ACCESSCONTROLLIST_OFFSET UNITYSDK_OFFSET(0xD75DA10)
#define AMAZON_S3_MODEL_S3LOCATION_GET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD75D330)
#define AMAZON_S3_MODEL_S3LOCATION_GET_CANNEDACL_OFFSET UNITYSDK_OFFSET(0xD75D2E0)
#define AMAZON_S3_MODEL_S3LOCATION_GET_ENCRYPTION_OFFSET UNITYSDK_OFFSET(0xD75D350)
#define AMAZON_S3_MODEL_S3LOCATION_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD75DA20)
#define AMAZON_S3_MODEL_S3LOCATION_GET_STORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD75D9C0)
#define AMAZON_S3_MODEL_S3LOCATION_GET_TAGGING_OFFSET UNITYSDK_OFFSET(0xD75D2F0)
#define AMAZON_S3_MODEL_S3LOCATION_GET_USERMETADATA_OFFSET UNITYSDK_OFFSET(0xD75D9E0)
#define AMAZON_S3_MODEL_S3LOCATION_ISSETACCESSCONTROLLIST_OFFSET UNITYSDK_OFFSET(0xD75D8E0)
#define AMAZON_S3_MODEL_S3LOCATION_ISSETBUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD75D9F0)
#define AMAZON_S3_MODEL_S3LOCATION_ISSETCANNEDACL_OFFSET UNITYSDK_OFFSET(0xD75D830)
#define AMAZON_S3_MODEL_S3LOCATION_ISSETENCRYPTION_OFFSET UNITYSDK_OFFSET(0xD75D2D0)
#define AMAZON_S3_MODEL_S3LOCATION_ISSETPREFIX_OFFSET UNITYSDK_OFFSET(0xD75DA30)
#define AMAZON_S3_MODEL_S3LOCATION_ISSETSTORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD75D900)
#define AMAZON_S3_MODEL_S3LOCATION_ISSETTAGGING_OFFSET UNITYSDK_OFFSET(0xD75D8F0)
#define AMAZON_S3_MODEL_S3LOCATION_ISSETUSERMETADATA_OFFSET UNITYSDK_OFFSET(0xD75D320)
#define AMAZON_S3_MODEL_S3LOCATION_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD75D360)
#define AMAZON_S3_MODEL_S3LOCATION_SET_ACCESSCONTROLLIST_OFFSET UNITYSDK_OFFSET(0xD75D340)
#define AMAZON_S3_MODEL_S3LOCATION_SET_BUCKETNAME_OFFSET UNITYSDK_OFFSET(0xD75DA40)
#define AMAZON_S3_MODEL_S3LOCATION_SET_CANNEDACL_OFFSET UNITYSDK_OFFSET(0xD75DA50)
#define AMAZON_S3_MODEL_S3LOCATION_SET_ENCRYPTION_OFFSET UNITYSDK_OFFSET(0xD75D9B0)
#define AMAZON_S3_MODEL_S3LOCATION_SET_PREFIX_OFFSET UNITYSDK_OFFSET(0xD75D300)
#define AMAZON_S3_MODEL_S3LOCATION_SET_STORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD75D2C0)
#define AMAZON_S3_MODEL_S3LOCATION_SET_TAGGING_OFFSET UNITYSDK_OFFSET(0xD75D9D0)
#define AMAZON_S3_MODEL_S3LOCATION_SET_USERMETADATA_OFFSET UNITYSDK_OFFSET(0xD75DA00)
#define AMAZON_S3_MODEL_S3LOCATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD75D310)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int S3Location_TypeDefinitionIndex = 53548;

	class S3Location : public ::System::Object
	{
	public:
		::Amazon::S3::S3StorageClass* _StorageClass_k__BackingField; // 0x10
		::Amazon::S3::S3CannedACL* _CannedACL_k__BackingField; // 0x18
		::System::String* _BucketName_k__BackingField; // 0x20
		::System::String* _Prefix_k__BackingField; // 0x28
		::Amazon::S3::Model::S3AccessControlList* _AccessControlList_k__BackingField; // 0x30
		::Amazon::S3::Model::S3Encryption* _Encryption_k__BackingField; // 0x38
		::Amazon::S3::Model::MetadataCollection* _UserMetadata_k__BackingField; // 0x40
		::Amazon::S3::Model::Tagging* _Tagging_k__BackingField; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION__CTOR_OFFSET))(this);
		}

		::System::Void set_StorageClass(::Amazon::S3::S3StorageClass* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::S3StorageClass*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_SET_STORAGECLASS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetEncryption()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_ISSETENCRYPTION_OFFSET))(this);
		}

		::Amazon::S3::S3CannedACL* get_CannedACL()
		{
			return ((::Amazon::S3::S3CannedACL*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_GET_CANNEDACL_OFFSET))(this);
		}

		::Amazon::S3::Model::Tagging* get_Tagging()
		{
			return ((::Amazon::S3::Model::Tagging*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_GET_TAGGING_OFFSET))(this);
		}

		::System::Void set_Prefix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_SET_PREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetUserMetadata()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_ISSETUSERMETADATA_OFFSET))(this);
		}

		::System::String* get_BucketName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_GET_BUCKETNAME_OFFSET))(this);
		}

		::System::Void set_AccessControlList(::Amazon::S3::Model::S3AccessControlList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::S3AccessControlList*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_SET_ACCESSCONTROLLIST_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::S3Encryption* get_Encryption()
		{
			return ((::Amazon::S3::Model::S3Encryption*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_GET_ENCRYPTION_OFFSET))(this);
		}

		::System::Void Marshall(::System::String* B397E558C3C05361, ::System::Xml::XmlWriter* FF06656B541952F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_MARSHALL_OFFSET))(this, B397E558C3C05361, FF06656B541952F7);
		}

		::System::Boolean IsSetCannedACL()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_ISSETCANNEDACL_OFFSET))(this);
		}

		::System::Void set_Encryption(::Amazon::S3::Model::S3Encryption* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::S3Encryption*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_SET_ENCRYPTION_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::S3StorageClass* get_StorageClass()
		{
			return ((::Amazon::S3::S3StorageClass*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_GET_STORAGECLASS_OFFSET))(this);
		}

		::System::Void set_Tagging(::Amazon::S3::Model::Tagging* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Tagging*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_SET_TAGGING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetStorageClass()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_ISSETSTORAGECLASS_OFFSET))(this);
		}

		::Amazon::S3::Model::MetadataCollection* get_UserMetadata()
		{
			return ((::Amazon::S3::Model::MetadataCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_GET_USERMETADATA_OFFSET))(this);
		}

		::System::Boolean IsSetBucketName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_ISSETBUCKETNAME_OFFSET))(this);
		}

		::System::Void set_UserMetadata(::Amazon::S3::Model::MetadataCollection* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::MetadataCollection*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_SET_USERMETADATA_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::S3AccessControlList* get_AccessControlList()
		{
			return ((::Amazon::S3::Model::S3AccessControlList*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_GET_ACCESSCONTROLLIST_OFFSET))(this);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_GET_PREFIX_OFFSET))(this);
		}

		::System::Boolean IsSetPrefix()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_ISSETPREFIX_OFFSET))(this);
		}

		::System::Void set_BucketName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_SET_BUCKETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetTagging()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_ISSETTAGGING_OFFSET))(this);
		}

		::System::Boolean IsSetAccessControlList()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_ISSETACCESSCONTROLLIST_OFFSET))(this);
		}

		::System::Void set_CannedACL(::Amazon::S3::S3CannedACL* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::S3CannedACL*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3LOCATION_SET_CANNEDACL_OFFSET))(this, E195662459BB85EA);
		}
	};
}

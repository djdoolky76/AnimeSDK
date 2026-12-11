#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Util { class S3EventNotification_S3BucketEntity; }
namespace Amazon::S3::Util { class S3EventNotification_S3ObjectEntity; }
namespace System { class String; }

#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3ENTITY_GET_BUCKET_OFFSET UNITYSDK_OFFSET(0xD6EC450)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3ENTITY_GET_CONFIGURATIONID_OFFSET UNITYSDK_OFFSET(0xD6EC430)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3ENTITY_GET_OBJECT_OFFSET UNITYSDK_OFFSET(0xD6EC470)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3ENTITY_GET_S3SCHEMAVERSION_OFFSET UNITYSDK_OFFSET(0xD6EC490)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3ENTITY_SET_BUCKET_OFFSET UNITYSDK_OFFSET(0xD6EC460)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3ENTITY_SET_CONFIGURATIONID_OFFSET UNITYSDK_OFFSET(0xD6EC440)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3ENTITY_SET_OBJECT_OFFSET UNITYSDK_OFFSET(0xD6EC480)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3ENTITY_SET_S3SCHEMAVERSION_OFFSET UNITYSDK_OFFSET(0xD6EC4A0)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3ENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xD6EC240)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int S3EventNotification_S3Entity_TypeDefinitionIndex = 53315;

	class S3EventNotification_S3Entity : public ::System::Object
	{
	public:
		::Amazon::S3::Util::S3EventNotification_S3ObjectEntity* _Object_k__BackingField; // 0x10
		::System::String* _S3SchemaVersion_k__BackingField; // 0x18
		::Amazon::S3::Util::S3EventNotification_S3BucketEntity* _Bucket_k__BackingField; // 0x20
		::System::String* _ConfigurationId_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3ENTITY__CTOR_OFFSET))(this);
		}

		::System::String* get_ConfigurationId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3ENTITY_GET_CONFIGURATIONID_OFFSET))(this);
		}

		::System::Void set_ConfigurationId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3ENTITY_SET_CONFIGURATIONID_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Util::S3EventNotification_S3BucketEntity* get_Bucket()
		{
			return ((::Amazon::S3::Util::S3EventNotification_S3BucketEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3ENTITY_GET_BUCKET_OFFSET))(this);
		}

		::System::Void set_Bucket(::Amazon::S3::Util::S3EventNotification_S3BucketEntity* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Util::S3EventNotification_S3BucketEntity*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3ENTITY_SET_BUCKET_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Util::S3EventNotification_S3ObjectEntity* get_Object()
		{
			return ((::Amazon::S3::Util::S3EventNotification_S3ObjectEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3ENTITY_GET_OBJECT_OFFSET))(this);
		}

		::System::Void set_Object(::Amazon::S3::Util::S3EventNotification_S3ObjectEntity* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Util::S3EventNotification_S3ObjectEntity*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3ENTITY_SET_OBJECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_S3SchemaVersion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3ENTITY_GET_S3SCHEMAVERSION_OFFSET))(this);
		}

		::System::Void set_S3SchemaVersion(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3ENTITY_SET_S3SCHEMAVERSION_OFFSET))(this, E195662459BB85EA);
		}
	};
}

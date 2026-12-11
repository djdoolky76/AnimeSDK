#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Util { class S3EventNotification_UserIdentityEntity; }
namespace System { class String; }

#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3BUCKETENTITY_GET_ARN_OFFSET UNITYSDK_OFFSET(0xD6EC370)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3BUCKETENTITY_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD6EC330)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3BUCKETENTITY_GET_OWNERIDENTITY_OFFSET UNITYSDK_OFFSET(0xD6EC350)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3BUCKETENTITY_SET_ARN_OFFSET UNITYSDK_OFFSET(0xD6EC380)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3BUCKETENTITY_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD6EC340)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3BUCKETENTITY_SET_OWNERIDENTITY_OFFSET UNITYSDK_OFFSET(0xD6EC360)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3BUCKETENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xD6EC250)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int S3EventNotification_S3BucketEntity_TypeDefinitionIndex = 53313;

	class S3EventNotification_S3BucketEntity : public ::System::Object
	{
	public:
		::Amazon::S3::Util::S3EventNotification_UserIdentityEntity* _OwnerIdentity_k__BackingField; // 0x10
		::System::String* _Arn_k__BackingField; // 0x18
		::System::String* _Name_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3BUCKETENTITY__CTOR_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3BUCKETENTITY_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3BUCKETENTITY_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Util::S3EventNotification_UserIdentityEntity* get_OwnerIdentity()
		{
			return ((::Amazon::S3::Util::S3EventNotification_UserIdentityEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3BUCKETENTITY_GET_OWNERIDENTITY_OFFSET))(this);
		}

		::System::Void set_OwnerIdentity(::Amazon::S3::Util::S3EventNotification_UserIdentityEntity* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Util::S3EventNotification_UserIdentityEntity*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3BUCKETENTITY_SET_OWNERIDENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Arn()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3BUCKETENTITY_GET_ARN_OFFSET))(this);
		}

		::System::Void set_Arn(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3BUCKETENTITY_SET_ARN_OFFSET))(this, E195662459BB85EA);
		}
	};
}

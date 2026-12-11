#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3RESTOREEVENTDATAENTITY_GET_LIFECYCLERESTORATIONEXPIRYTIME_OFFSET UNITYSDK_OFFSET(0xD6EC530)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3RESTOREEVENTDATAENTITY_GET_LIFECYCLERESTORESTORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD6EC550)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3RESTOREEVENTDATAENTITY_SET_LIFECYCLERESTORATIONEXPIRYTIME_OFFSET UNITYSDK_OFFSET(0xD6EC540)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3RESTOREEVENTDATAENTITY_SET_LIFECYCLERESTORESTORAGECLASS_OFFSET UNITYSDK_OFFSET(0xD6EC560)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3RESTOREEVENTDATAENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xD6EC280)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int S3EventNotification_S3RestoreEventDataEntity_TypeDefinitionIndex = 53319;

	class S3EventNotification_S3RestoreEventDataEntity : public ::System::Object
	{
	public:
		::System::String* _LifecycleRestoreStorageClass_k__BackingField; // 0x10
		::System::DateTime _LifecycleRestorationExpiryTime_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3RESTOREEVENTDATAENTITY__CTOR_OFFSET))(this);
		}

		::System::DateTime get_LifecycleRestorationExpiryTime()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3RESTOREEVENTDATAENTITY_GET_LIFECYCLERESTORATIONEXPIRYTIME_OFFSET))(this);
		}

		::System::Void set_LifecycleRestorationExpiryTime(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3RESTOREEVENTDATAENTITY_SET_LIFECYCLERESTORATIONEXPIRYTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_LifecycleRestoreStorageClass()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3RESTOREEVENTDATAENTITY_GET_LIFECYCLERESTORESTORAGECLASS_OFFSET))(this);
		}

		::System::Void set_LifecycleRestoreStorageClass(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3RESTOREEVENTDATAENTITY_SET_LIFECYCLERESTORESTORAGECLASS_OFFSET))(this, E195662459BB85EA);
		}
	};
}

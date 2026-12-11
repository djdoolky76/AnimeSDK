#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Util { class S3EventNotification_S3RestoreEventDataEntity; }

#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3GLACIEREVENTDATAENTITY_GET_RESTOREEVENTDATA_OFFSET UNITYSDK_OFFSET(0xD6EC510)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3GLACIEREVENTDATAENTITY_SET_RESTOREEVENTDATA_OFFSET UNITYSDK_OFFSET(0xD6EC520)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3GLACIEREVENTDATAENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xD6EC270)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int S3EventNotification_S3GlacierEventDataEntity_TypeDefinitionIndex = 53318;

	class S3EventNotification_S3GlacierEventDataEntity : public ::System::Object
	{
	public:
		::Amazon::S3::Util::S3EventNotification_S3RestoreEventDataEntity* _RestoreEventData_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3GLACIEREVENTDATAENTITY__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Util::S3EventNotification_S3RestoreEventDataEntity* get_RestoreEventData()
		{
			return ((::Amazon::S3::Util::S3EventNotification_S3RestoreEventDataEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3GLACIEREVENTDATAENTITY_GET_RESTOREEVENTDATA_OFFSET))(this);
		}

		::System::Void set_RestoreEventData(::Amazon::S3::Util::S3EventNotification_S3RestoreEventDataEntity* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Util::S3EventNotification_S3RestoreEventDataEntity*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3GLACIEREVENTDATAENTITY_SET_RESTOREEVENTDATA_OFFSET))(this, E195662459BB85EA);
		}
	};
}

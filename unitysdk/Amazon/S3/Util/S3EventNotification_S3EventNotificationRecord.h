#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class EventType; }
namespace Amazon::S3::Util { class S3EventNotification_RequestParametersEntity; }
namespace Amazon::S3::Util { class S3EventNotification_ResponseElementsEntity; }
namespace Amazon::S3::Util { class S3EventNotification_S3Entity; }
namespace Amazon::S3::Util { class S3EventNotification_S3GlacierEventDataEntity; }
namespace Amazon::S3::Util { class S3EventNotification_UserIdentityEntity; }
namespace System { class String; }

#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_GET_AWSREGION_OFFSET UNITYSDK_OFFSET(0xD6EC570)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_GET_EVENTNAME_OFFSET UNITYSDK_OFFSET(0xD6EC590)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_GET_EVENTSOURCE_OFFSET UNITYSDK_OFFSET(0xD6EC5B0)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_GET_EVENTTIME_OFFSET UNITYSDK_OFFSET(0xD6EC5D0)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_GET_EVENTVERSION_OFFSET UNITYSDK_OFFSET(0xD6EC5F0)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_GET_GLACIEREVENTDATA_OFFSET UNITYSDK_OFFSET(0xD6EC690)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_GET_REQUESTPARAMETERS_OFFSET UNITYSDK_OFFSET(0xD6EC610)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_GET_RESPONSEELEMENTS_OFFSET UNITYSDK_OFFSET(0xD6EC630)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_GET_S3_OFFSET UNITYSDK_OFFSET(0xD6EC650)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_GET_USERIDENTITY_OFFSET UNITYSDK_OFFSET(0xD6EC670)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_SET_AWSREGION_OFFSET UNITYSDK_OFFSET(0xD6EC580)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_SET_EVENTNAME_OFFSET UNITYSDK_OFFSET(0xD6EC5A0)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_SET_EVENTSOURCE_OFFSET UNITYSDK_OFFSET(0xD6EC5C0)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_SET_EVENTTIME_OFFSET UNITYSDK_OFFSET(0xD6EC5E0)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_SET_EVENTVERSION_OFFSET UNITYSDK_OFFSET(0xD6EC600)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_SET_GLACIEREVENTDATA_OFFSET UNITYSDK_OFFSET(0xD6EC6A0)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_SET_REQUESTPARAMETERS_OFFSET UNITYSDK_OFFSET(0xD6EC620)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_SET_RESPONSEELEMENTS_OFFSET UNITYSDK_OFFSET(0xD6EC640)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_SET_S3_OFFSET UNITYSDK_OFFSET(0xD6EC660)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_SET_USERIDENTITY_OFFSET UNITYSDK_OFFSET(0xD6EC680)
#define AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0xD6EC200)

namespace Amazon::S3::Util
{
	inline static constexpr unsigned int S3EventNotification_S3EventNotificationRecord_TypeDefinitionIndex = 53320;

	class S3EventNotification_S3EventNotificationRecord : public ::System::Object
	{
	public:
		::System::String* _EventSource_k__BackingField; // 0x10
		::Amazon::S3::Util::S3EventNotification_S3Entity* _S3_k__BackingField; // 0x18
		::System::String* _EventVersion_k__BackingField; // 0x20
		::Amazon::S3::Util::S3EventNotification_ResponseElementsEntity* _ResponseElements_k__BackingField; // 0x28
		::Amazon::S3::Util::S3EventNotification_UserIdentityEntity* _UserIdentity_k__BackingField; // 0x30
		::Amazon::S3::Util::S3EventNotification_RequestParametersEntity* _RequestParameters_k__BackingField; // 0x38
		::System::String* _AwsRegion_k__BackingField; // 0x40
		::Amazon::S3::Util::S3EventNotification_S3GlacierEventDataEntity* _GlacierEventData_k__BackingField; // 0x48
		::Amazon::S3::EventType* _EventName_k__BackingField; // 0x50
		::System::DateTime _EventTime_k__BackingField; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD__CTOR_OFFSET))(this);
		}

		::System::String* get_AwsRegion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_GET_AWSREGION_OFFSET))(this);
		}

		::System::Void set_AwsRegion(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_SET_AWSREGION_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::EventType* get_EventName()
		{
			return ((::Amazon::S3::EventType*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_GET_EVENTNAME_OFFSET))(this);
		}

		::System::Void set_EventName(::Amazon::S3::EventType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::EventType*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_SET_EVENTNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_EventSource()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_GET_EVENTSOURCE_OFFSET))(this);
		}

		::System::Void set_EventSource(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_SET_EVENTSOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::DateTime get_EventTime()
		{
			return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_GET_EVENTTIME_OFFSET))(this);
		}

		::System::Void set_EventTime(::System::DateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_SET_EVENTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_EventVersion()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_GET_EVENTVERSION_OFFSET))(this);
		}

		::System::Void set_EventVersion(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_SET_EVENTVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Util::S3EventNotification_RequestParametersEntity* get_RequestParameters()
		{
			return ((::Amazon::S3::Util::S3EventNotification_RequestParametersEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_GET_REQUESTPARAMETERS_OFFSET))(this);
		}

		::System::Void set_RequestParameters(::Amazon::S3::Util::S3EventNotification_RequestParametersEntity* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Util::S3EventNotification_RequestParametersEntity*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_SET_REQUESTPARAMETERS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Util::S3EventNotification_ResponseElementsEntity* get_ResponseElements()
		{
			return ((::Amazon::S3::Util::S3EventNotification_ResponseElementsEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_GET_RESPONSEELEMENTS_OFFSET))(this);
		}

		::System::Void set_ResponseElements(::Amazon::S3::Util::S3EventNotification_ResponseElementsEntity* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Util::S3EventNotification_ResponseElementsEntity*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_SET_RESPONSEELEMENTS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Util::S3EventNotification_S3Entity* get_S3()
		{
			return ((::Amazon::S3::Util::S3EventNotification_S3Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_GET_S3_OFFSET))(this);
		}

		::System::Void set_S3(::Amazon::S3::Util::S3EventNotification_S3Entity* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Util::S3EventNotification_S3Entity*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_SET_S3_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Util::S3EventNotification_UserIdentityEntity* get_UserIdentity()
		{
			return ((::Amazon::S3::Util::S3EventNotification_UserIdentityEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_GET_USERIDENTITY_OFFSET))(this);
		}

		::System::Void set_UserIdentity(::Amazon::S3::Util::S3EventNotification_UserIdentityEntity* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Util::S3EventNotification_UserIdentityEntity*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_SET_USERIDENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Util::S3EventNotification_S3GlacierEventDataEntity* get_GlacierEventData()
		{
			return ((::Amazon::S3::Util::S3EventNotification_S3GlacierEventDataEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_GET_GLACIEREVENTDATA_OFFSET))(this);
		}

		::System::Void set_GlacierEventData(::Amazon::S3::Util::S3EventNotification_S3GlacierEventDataEntity* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Util::S3EventNotification_S3GlacierEventDataEntity*))((::PBYTE)hIl2Cpp + AMAZON_S3_UTIL_S3EVENTNOTIFICATION_S3EVENTNOTIFICATIONRECORD_SET_GLACIEREVENTDATA_OFFSET))(this, E195662459BB85EA);
		}
	};
}

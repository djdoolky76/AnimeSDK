#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class EventType; }
namespace Amazon::S3::Model { class Filter; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_NOTIFICATIONCONFIGURATION_GET_EVENTS_OFFSET UNITYSDK_OFFSET(0xD6C81A0)
#define AMAZON_S3_MODEL_NOTIFICATIONCONFIGURATION_GET_FILTER_OFFSET UNITYSDK_OFFSET(0xD6C81E0)
#define AMAZON_S3_MODEL_NOTIFICATIONCONFIGURATION_ISSETEVENTS_OFFSET UNITYSDK_OFFSET(0xD69A290)
#define AMAZON_S3_MODEL_NOTIFICATIONCONFIGURATION_ISSETFILTER_OFFSET UNITYSDK_OFFSET(0xD6C81D0)
#define AMAZON_S3_MODEL_NOTIFICATIONCONFIGURATION_SET_EVENTS_OFFSET UNITYSDK_OFFSET(0xD6C81B0)
#define AMAZON_S3_MODEL_NOTIFICATIONCONFIGURATION_SET_FILTER_OFFSET UNITYSDK_OFFSET(0xD6C81C0)
#define AMAZON_S3_MODEL_NOTIFICATIONCONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD69A350)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int NotificationConfiguration_TypeDefinitionIndex = 53195;

	class NotificationConfiguration : public ::System::Object
	{
	public:
		::Amazon::S3::Model::Filter* filter; // 0x10
		::System::Collections::Generic::List_1<::Amazon::S3::EventType*>* _events; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_NOTIFICATIONCONFIGURATION__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetEvents()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_NOTIFICATIONCONFIGURATION_ISSETEVENTS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::EventType*>* get_Events()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::EventType*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_NOTIFICATIONCONFIGURATION_GET_EVENTS_OFFSET))(this);
		}

		::System::Void set_Events(::System::Collections::Generic::List_1<::Amazon::S3::EventType*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::EventType*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_NOTIFICATIONCONFIGURATION_SET_EVENTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Filter(::Amazon::S3::Model::Filter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::Filter*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_NOTIFICATIONCONFIGURATION_SET_FILTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetFilter()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_NOTIFICATIONCONFIGURATION_ISSETFILTER_OFFSET))(this);
		}

		::Amazon::S3::Model::Filter* get_Filter()
		{
			return ((::Amazon::S3::Model::Filter*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_NOTIFICATIONCONFIGURATION_GET_FILTER_OFFSET))(this);
		}
	};
}

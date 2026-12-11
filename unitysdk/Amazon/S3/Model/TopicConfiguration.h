#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/NotificationConfiguration.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_TOPICCONFIGURATION_GET_EVENT_OFFSET UNITYSDK_OFFSET(0xD69A0A0)
#define AMAZON_S3_MODEL_TOPICCONFIGURATION_GET_ID_OFFSET UNITYSDK_OFFSET(0xD69A080)
#define AMAZON_S3_MODEL_TOPICCONFIGURATION_GET_TOPIC_OFFSET UNITYSDK_OFFSET(0xD69A490)
#define AMAZON_S3_MODEL_TOPICCONFIGURATION_ISSETID_OFFSET UNITYSDK_OFFSET(0xD69A780)
#define AMAZON_S3_MODEL_TOPICCONFIGURATION_ISSETTOPIC_OFFSET UNITYSDK_OFFSET(0xD69A330)
#define AMAZON_S3_MODEL_TOPICCONFIGURATION_SET_EVENT_OFFSET UNITYSDK_OFFSET(0xD69A4A0)
#define AMAZON_S3_MODEL_TOPICCONFIGURATION_SET_ID_OFFSET UNITYSDK_OFFSET(0xD69A770)
#define AMAZON_S3_MODEL_TOPICCONFIGURATION_SET_TOPIC_OFFSET UNITYSDK_OFFSET(0xD69A090)
#define AMAZON_S3_MODEL_TOPICCONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD69A340)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int TopicConfiguration_TypeDefinitionIndex = 53016;

	class TopicConfiguration : public ::Amazon::S3::Model::NotificationConfiguration
	{
	public:
		::System::String* _Topic_k__BackingField; // 0x20
		::System::String* _Id_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TOPICCONFIGURATION__CTOR_OFFSET))(this);
		}

		::System::String* get_Id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TOPICCONFIGURATION_GET_ID_OFFSET))(this);
		}

		::System::Void set_Topic(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TOPICCONFIGURATION_SET_TOPIC_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Event()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TOPICCONFIGURATION_GET_EVENT_OFFSET))(this);
		}

		::System::Boolean IsSetTopic()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TOPICCONFIGURATION_ISSETTOPIC_OFFSET))(this);
		}

		::System::String* get_Topic()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TOPICCONFIGURATION_GET_TOPIC_OFFSET))(this);
		}

		::System::Void set_Event(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TOPICCONFIGURATION_SET_EVENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Id(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TOPICCONFIGURATION_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_TOPICCONFIGURATION_ISSETID_OFFSET))(this);
		}
	};
}

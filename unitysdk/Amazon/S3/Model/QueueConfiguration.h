#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/NotificationConfiguration.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_QUEUECONFIGURATION_GET_ID_OFFSET UNITYSDK_OFFSET(0xD754930)
#define AMAZON_S3_MODEL_QUEUECONFIGURATION_GET_QUEUE_OFFSET UNITYSDK_OFFSET(0xD754940)
#define AMAZON_S3_MODEL_QUEUECONFIGURATION_ISSETID_OFFSET UNITYSDK_OFFSET(0xD754740)
#define AMAZON_S3_MODEL_QUEUECONFIGURATION_ISSETQUEUE_OFFSET UNITYSDK_OFFSET(0xD754750)
#define AMAZON_S3_MODEL_QUEUECONFIGURATION_SET_ID_OFFSET UNITYSDK_OFFSET(0xD754950)
#define AMAZON_S3_MODEL_QUEUECONFIGURATION_SET_QUEUE_OFFSET UNITYSDK_OFFSET(0xD754920)
#define AMAZON_S3_MODEL_QUEUECONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD730710)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int QueueConfiguration_TypeDefinitionIndex = 53520;

	class QueueConfiguration : public ::Amazon::S3::Model::NotificationConfiguration
	{
	public:
		::System::String* _Id_k__BackingField; // 0x20
		::System::String* _Queue_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_QUEUECONFIGURATION__CTOR_OFFSET))(this);
		}

		::System::Void set_Queue(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_QUEUECONFIGURATION_SET_QUEUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_QUEUECONFIGURATION_ISSETID_OFFSET))(this);
		}

		::System::String* get_Id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_QUEUECONFIGURATION_GET_ID_OFFSET))(this);
		}

		::System::Boolean IsSetQueue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_QUEUECONFIGURATION_ISSETQUEUE_OFFSET))(this);
		}

		::System::String* get_Queue()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_QUEUECONFIGURATION_GET_QUEUE_OFFSET))(this);
		}

		::System::Void set_Id(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_QUEUECONFIGURATION_SET_ID_OFFSET))(this, E195662459BB85EA);
		}
	};
}

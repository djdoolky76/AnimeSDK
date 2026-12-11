#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class DeleteMarkerReplicationStatus; }

#define AMAZON_S3_MODEL_DELETEMARKERREPLICATION_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD6EA000)
#define AMAZON_S3_MODEL_DELETEMARKERREPLICATION_ISSETSTATUS_OFFSET UNITYSDK_OFFSET(0xD6EA010)
#define AMAZON_S3_MODEL_DELETEMARKERREPLICATION_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xD6EA0C0)
#define AMAZON_S3_MODEL_DELETEMARKERREPLICATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6EA0D0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int DeleteMarkerReplication_TypeDefinitionIndex = 53308;

	class DeleteMarkerReplication : public ::System::Object
	{
	public:
		::Amazon::S3::DeleteMarkerReplicationStatus* status; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEMARKERREPLICATION__CTOR_OFFSET))(this);
		}

		::Amazon::S3::DeleteMarkerReplicationStatus* get_Status()
		{
			return ((::Amazon::S3::DeleteMarkerReplicationStatus*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEMARKERREPLICATION_GET_STATUS_OFFSET))(this);
		}

		::System::Boolean IsSetStatus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEMARKERREPLICATION_ISSETSTATUS_OFFSET))(this);
		}

		::System::Void set_Status(::Amazon::S3::DeleteMarkerReplicationStatus* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::DeleteMarkerReplicationStatus*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_DELETEMARKERREPLICATION_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class ReplicaModificationsStatus; }

#define AMAZON_S3_MODEL_REPLICAMODIFICATIONS_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD6B2820)
#define AMAZON_S3_MODEL_REPLICAMODIFICATIONS_ISSETSTATUS_OFFSET UNITYSDK_OFFSET(0xD6B2770)
#define AMAZON_S3_MODEL_REPLICAMODIFICATIONS_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xD6B2830)
#define AMAZON_S3_MODEL_REPLICAMODIFICATIONS__CTOR_OFFSET UNITYSDK_OFFSET(0xD6B2120)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ReplicaModifications_TypeDefinitionIndex = 53082;

	class ReplicaModifications : public ::System::Object
	{
	public:
		::Amazon::S3::ReplicaModificationsStatus* status; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICAMODIFICATIONS__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetStatus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICAMODIFICATIONS_ISSETSTATUS_OFFSET))(this);
		}

		::Amazon::S3::ReplicaModificationsStatus* get_Status()
		{
			return ((::Amazon::S3::ReplicaModificationsStatus*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICAMODIFICATIONS_GET_STATUS_OFFSET))(this);
		}

		::System::Void set_Status(::Amazon::S3::ReplicaModificationsStatus* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ReplicaModificationsStatus*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICAMODIFICATIONS_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}
	};
}

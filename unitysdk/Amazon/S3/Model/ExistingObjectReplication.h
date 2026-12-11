#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class ExistingObjectReplicationStatus; }

#define AMAZON_S3_MODEL_EXISTINGOBJECTREPLICATION_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD688990)
#define AMAZON_S3_MODEL_EXISTINGOBJECTREPLICATION_ISSETEXISTINGOBJECTREPLICATIONSTATUS_OFFSET UNITYSDK_OFFSET(0xD6889A0)
#define AMAZON_S3_MODEL_EXISTINGOBJECTREPLICATION_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xD688A50)
#define AMAZON_S3_MODEL_EXISTINGOBJECTREPLICATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD688A60)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ExistingObjectReplication_TypeDefinitionIndex = 52975;

	class ExistingObjectReplication : public ::System::Object
	{
	public:
		::Amazon::S3::ExistingObjectReplicationStatus* _Status_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_EXISTINGOBJECTREPLICATION__CTOR_OFFSET))(this);
		}

		::Amazon::S3::ExistingObjectReplicationStatus* get_Status()
		{
			return ((::Amazon::S3::ExistingObjectReplicationStatus*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_EXISTINGOBJECTREPLICATION_GET_STATUS_OFFSET))(this);
		}

		::System::Boolean IsSetExistingObjectReplicationStatus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_EXISTINGOBJECTREPLICATION_ISSETEXISTINGOBJECTREPLICATIONSTATUS_OFFSET))(this);
		}

		::System::Void set_Status(::Amazon::S3::ExistingObjectReplicationStatus* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ExistingObjectReplicationStatus*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_EXISTINGOBJECTREPLICATION_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}
	};
}

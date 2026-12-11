#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class ObjectLockLegalHoldStatus; }

#define AMAZON_S3_MODEL_OBJECTLOCKLEGALHOLD_GET_STATUS_OFFSET UNITYSDK_OFFSET(0xD6DCE30)
#define AMAZON_S3_MODEL_OBJECTLOCKLEGALHOLD_ISSETSTATUS_OFFSET UNITYSDK_OFFSET(0xD6AB250)
#define AMAZON_S3_MODEL_OBJECTLOCKLEGALHOLD_SET_STATUS_OFFSET UNITYSDK_OFFSET(0xD6DCE20)
#define AMAZON_S3_MODEL_OBJECTLOCKLEGALHOLD__CTOR_OFFSET UNITYSDK_OFFSET(0xD6DCE40)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ObjectLockLegalHold_TypeDefinitionIndex = 53261;

	class ObjectLockLegalHold : public ::System::Object
	{
	public:
		::Amazon::S3::ObjectLockLegalHoldStatus* _status; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTLOCKLEGALHOLD__CTOR_OFFSET))(this);
		}

		::System::Void set_Status(::Amazon::S3::ObjectLockLegalHoldStatus* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::ObjectLockLegalHoldStatus*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTLOCKLEGALHOLD_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::ObjectLockLegalHoldStatus* get_Status()
		{
			return ((::Amazon::S3::ObjectLockLegalHoldStatus*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTLOCKLEGALHOLD_GET_STATUS_OFFSET))(this);
		}

		::System::Boolean IsSetStatus()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_OBJECTLOCKLEGALHOLD_ISSETSTATUS_OFFSET))(this);
		}
	};
}

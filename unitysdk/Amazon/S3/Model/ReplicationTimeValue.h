#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define AMAZON_S3_MODEL_REPLICATIONTIMEVALUE_GET_MINUTES_OFFSET UNITYSDK_OFFSET(0xD6AD250)
#define AMAZON_S3_MODEL_REPLICATIONTIMEVALUE_ISSETMINUTES_OFFSET UNITYSDK_OFFSET(0xD6AD240)
#define AMAZON_S3_MODEL_REPLICATIONTIMEVALUE_SET_MINUTES_OFFSET UNITYSDK_OFFSET(0xD6AD260)
#define AMAZON_S3_MODEL_REPLICATIONTIMEVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6AD270)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int ReplicationTimeValue_TypeDefinitionIndex = 53056;

	class ReplicationTimeValue : public ::System::Object
	{
	public:
		::System::Nullable_1<::System::Int32> minutes; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONTIMEVALUE__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetMinutes()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONTIMEVALUE_ISSETMINUTES_OFFSET))(this);
		}

		::System::Int32 get_Minutes()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONTIMEVALUE_GET_MINUTES_OFFSET))(this);
		}

		::System::Void set_Minutes(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_REPLICATIONTIMEVALUE_SET_MINUTES_OFFSET))(this, E195662459BB85EA);
		}
	};
}

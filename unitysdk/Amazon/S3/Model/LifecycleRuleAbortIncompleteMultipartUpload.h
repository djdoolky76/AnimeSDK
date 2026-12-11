#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define AMAZON_S3_MODEL_LIFECYCLERULEABORTINCOMPLETEMULTIPARTUPLOAD_GET_DAYSAFTERINITIATION_OFFSET UNITYSDK_OFFSET(0xD7777C0)
#define AMAZON_S3_MODEL_LIFECYCLERULEABORTINCOMPLETEMULTIPARTUPLOAD_ISSETDAYSAFTERINITIATION_OFFSET UNITYSDK_OFFSET(0xD7777B0)
#define AMAZON_S3_MODEL_LIFECYCLERULEABORTINCOMPLETEMULTIPARTUPLOAD_SET_DAYSAFTERINITIATION_OFFSET UNITYSDK_OFFSET(0xD77E4E0)
#define AMAZON_S3_MODEL_LIFECYCLERULEABORTINCOMPLETEMULTIPARTUPLOAD__CTOR_OFFSET UNITYSDK_OFFSET(0xD77E4D0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int LifecycleRuleAbortIncompleteMultipartUpload_TypeDefinitionIndex = 53651;

	class LifecycleRuleAbortIncompleteMultipartUpload : public ::System::Object
	{
	public:
		::System::Nullable_1<::System::Int32> daysAfterInitiation; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULEABORTINCOMPLETEMULTIPARTUPLOAD__CTOR_OFFSET))(this);
		}

		::System::Void set_DaysAfterInitiation(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULEABORTINCOMPLETEMULTIPARTUPLOAD_SET_DAYSAFTERINITIATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_DaysAfterInitiation()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULEABORTINCOMPLETEMULTIPARTUPLOAD_GET_DAYSAFTERINITIATION_OFFSET))(this);
		}

		::System::Boolean IsSetDaysAfterInitiation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLERULEABORTINCOMPLETEMULTIPARTUPLOAD_ISSETDAYSAFTERINITIATION_OFFSET))(this);
		}
	};
}

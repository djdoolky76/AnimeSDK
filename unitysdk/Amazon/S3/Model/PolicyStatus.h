#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

#define AMAZON_S3_MODEL_POLICYSTATUS_GET_ISPUBLIC_OFFSET UNITYSDK_OFFSET(0xD7702D0)
#define AMAZON_S3_MODEL_POLICYSTATUS_ISSETISPUBLIC_OFFSET UNITYSDK_OFFSET(0xD7702E0)
#define AMAZON_S3_MODEL_POLICYSTATUS_SET_ISPUBLIC_OFFSET UNITYSDK_OFFSET(0xD70EF30)
#define AMAZON_S3_MODEL_POLICYSTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0xD70EF20)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int PolicyStatus_TypeDefinitionIndex = 53611;

	class PolicyStatus : public ::System::Object
	{
	public:
		::System::Nullable_1<::System::Boolean> isPublic; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_POLICYSTATUS__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsPublic()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_POLICYSTATUS_GET_ISPUBLIC_OFFSET))(this);
		}

		::System::Void set_IsPublic(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_POLICYSTATUS_SET_ISPUBLIC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetIsPublic()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_POLICYSTATUS_ISSETISPUBLIC_OFFSET))(this);
		}
	};
}

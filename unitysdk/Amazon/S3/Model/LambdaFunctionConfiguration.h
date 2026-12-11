#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/Model/NotificationConfiguration.h"

namespace System { class String; }

#define AMAZON_S3_MODEL_LAMBDAFUNCTIONCONFIGURATION_GET_FUNCTIONARN_OFFSET UNITYSDK_OFFSET(0xD77A210)
#define AMAZON_S3_MODEL_LAMBDAFUNCTIONCONFIGURATION_GET_ID_OFFSET UNITYSDK_OFFSET(0xD77A220)
#define AMAZON_S3_MODEL_LAMBDAFUNCTIONCONFIGURATION_ISSETFUNCTIONARN_OFFSET UNITYSDK_OFFSET(0xD754770)
#define AMAZON_S3_MODEL_LAMBDAFUNCTIONCONFIGURATION_ISSETID_OFFSET UNITYSDK_OFFSET(0xD754760)
#define AMAZON_S3_MODEL_LAMBDAFUNCTIONCONFIGURATION_SET_FUNCTIONARN_OFFSET UNITYSDK_OFFSET(0xD77A250)
#define AMAZON_S3_MODEL_LAMBDAFUNCTIONCONFIGURATION_SET_ID_OFFSET UNITYSDK_OFFSET(0xD77A240)
#define AMAZON_S3_MODEL_LAMBDAFUNCTIONCONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD77A230)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int LambdaFunctionConfiguration_TypeDefinitionIndex = 53635;

	class LambdaFunctionConfiguration : public ::Amazon::S3::Model::NotificationConfiguration
	{
	public:
		::System::String* _Id_k__BackingField; // 0x20
		::System::String* _FunctionArn_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LAMBDAFUNCTIONCONFIGURATION__CTOR_OFFSET))(this);
		}

		::System::String* get_FunctionArn()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LAMBDAFUNCTIONCONFIGURATION_GET_FUNCTIONARN_OFFSET))(this);
		}

		::System::String* get_Id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LAMBDAFUNCTIONCONFIGURATION_GET_ID_OFFSET))(this);
		}

		::System::Void set_Id(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LAMBDAFUNCTIONCONFIGURATION_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FunctionArn(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LAMBDAFUNCTIONCONFIGURATION_SET_FUNCTIONARN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LAMBDAFUNCTIONCONFIGURATION_ISSETID_OFFSET))(this);
		}

		::System::Boolean IsSetFunctionArn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LAMBDAFUNCTIONCONFIGURATION_ISSETFUNCTIONARN_OFFSET))(this);
		}
	};
}

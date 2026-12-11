#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class CORSRule; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_CORSCONFIGURATION_GET_RULES_OFFSET UNITYSDK_OFFSET(0xD6B4860)
#define AMAZON_S3_MODEL_CORSCONFIGURATION_ISSETRULES_OFFSET UNITYSDK_OFFSET(0xD6B47C0)
#define AMAZON_S3_MODEL_CORSCONFIGURATION_SET_RULES_OFFSET UNITYSDK_OFFSET(0xD6B4670)
#define AMAZON_S3_MODEL_CORSCONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6B4680)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int CORSConfiguration_TypeDefinitionIndex = 53092;

	class CORSConfiguration : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Amazon::S3::Model::CORSRule*>* rules; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSCONFIGURATION__CTOR_OFFSET))(this);
		}

		::System::Void set_Rules(::System::Collections::Generic::List_1<::Amazon::S3::Model::CORSRule*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::CORSRule*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSCONFIGURATION_SET_RULES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetRules()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSCONFIGURATION_ISSETRULES_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::CORSRule*>* get_Rules()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::CORSRule*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSCONFIGURATION_GET_RULES_OFFSET))(this);
		}
	};
}

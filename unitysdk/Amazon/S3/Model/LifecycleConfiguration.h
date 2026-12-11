#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class LifecycleRule; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_LIFECYCLECONFIGURATION_GET_RULES_OFFSET UNITYSDK_OFFSET(0xD751B70)
#define AMAZON_S3_MODEL_LIFECYCLECONFIGURATION_ISSETRULES_OFFSET UNITYSDK_OFFSET(0xD751AC0)
#define AMAZON_S3_MODEL_LIFECYCLECONFIGURATION_SET_RULES_OFFSET UNITYSDK_OFFSET(0xD751B60)
#define AMAZON_S3_MODEL_LIFECYCLECONFIGURATION__CTOR_OFFSET UNITYSDK_OFFSET(0xD751B80)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int LifecycleConfiguration_TypeDefinitionIndex = 53510;

	class LifecycleConfiguration : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleRule*>* rules; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLECONFIGURATION__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetRules()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLECONFIGURATION_ISSETRULES_OFFSET))(this);
		}

		::System::Void set_Rules(::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleRule*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleRule*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLECONFIGURATION_SET_RULES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleRule*>* get_Rules()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::LifecycleRule*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_LIFECYCLECONFIGURATION_GET_RULES_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class FilterRule; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_S3KEYFILTER_GET_FILTERRULES_OFFSET UNITYSDK_OFFSET(0xD77D980)
#define AMAZON_S3_MODEL_S3KEYFILTER_ISSETFILTERRULES_OFFSET UNITYSDK_OFFSET(0xD7547E0)
#define AMAZON_S3_MODEL_S3KEYFILTER_SET_FILTERRULES_OFFSET UNITYSDK_OFFSET(0xD77D970)
#define AMAZON_S3_MODEL_S3KEYFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD77D990)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int S3KeyFilter_TypeDefinitionIndex = 53646;

	class S3KeyFilter : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Amazon::S3::Model::FilterRule*>* filterRules; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3KEYFILTER__CTOR_OFFSET))(this);
		}

		::System::Boolean IsSetFilterRules()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3KEYFILTER_ISSETFILTERRULES_OFFSET))(this);
		}

		::System::Void set_FilterRules(::System::Collections::Generic::List_1<::Amazon::S3::Model::FilterRule*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::Amazon::S3::Model::FilterRule*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3KEYFILTER_SET_FILTERRULES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::Amazon::S3::Model::FilterRule*>* get_FilterRules()
		{
			return ((::System::Collections::Generic::List_1<::Amazon::S3::Model::FilterRule*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_S3KEYFILTER_GET_FILTERRULES_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class IntelligentTieringFilterPredicate; }

#define AMAZON_S3_MODEL_INTELLIGENTTIERINGFILTER_GET_INTELLIGENTTIERINGFILTERPREDICATE_OFFSET UNITYSDK_OFFSET(0xD76FED0)
#define AMAZON_S3_MODEL_INTELLIGENTTIERINGFILTER_SET_INTELLIGENTTIERINGFILTERPREDICATE_OFFSET UNITYSDK_OFFSET(0xD76FEE0)
#define AMAZON_S3_MODEL_INTELLIGENTTIERINGFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD764980)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int IntelligentTieringFilter_TypeDefinitionIndex = 53605;

	class IntelligentTieringFilter : public ::System::Object
	{
	public:
		::Amazon::S3::Model::IntelligentTieringFilterPredicate* intelligentTieringFilterPredicate; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGFILTER__CTOR_OFFSET))(this);
		}

		::Amazon::S3::Model::IntelligentTieringFilterPredicate* get_IntelligentTieringFilterPredicate()
		{
			return ((::Amazon::S3::Model::IntelligentTieringFilterPredicate*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGFILTER_GET_INTELLIGENTTIERINGFILTERPREDICATE_OFFSET))(this);
		}

		::System::Void set_IntelligentTieringFilterPredicate(::Amazon::S3::Model::IntelligentTieringFilterPredicate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::IntelligentTieringFilterPredicate*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGFILTER_SET_INTELLIGENTTIERINGFILTERPREDICATE_OFFSET))(this, E195662459BB85EA);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_S3_MODEL_INTELLIGENTTIERINGFILTERPREDICATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C4680)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int IntelligentTieringFilterPredicate_TypeDefinitionIndex = 53169;

	class IntelligentTieringFilterPredicate : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTELLIGENTTIERINGFILTERPREDICATE__CTOR_OFFSET))(this);
		}
	};
}

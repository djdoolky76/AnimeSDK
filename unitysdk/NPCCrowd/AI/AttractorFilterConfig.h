#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Foundation::Unreal { class SerializableGameplayTagQuery; }
namespace NPCCrowd::AI { class CrowdConditionBase; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace NPCCrowd::AI
{
	inline static constexpr unsigned int AttractorFilterConfig_TypeDefinitionIndex = 43386;

	struct alignas(8) AttractorFilterConfig
	{
		::System::Boolean tagFilter; // 0x10
		::System::Byte _padding0[0x7];
		::Foundation::Unreal::SerializableGameplayTagQuery* tagMatchExpression; // 0x18
		::System::Collections::Generic::List_1<::NPCCrowd::AI::CrowdConditionBase*>* conditions; // 0x20
	};
}

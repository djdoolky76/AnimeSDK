#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int WwiseDataAsset_EventMediaPlanEntry_TypeDefinitionIndex = 29206;

	struct alignas(8) WwiseDataAsset_EventMediaPlanEntry
	{
		::System::UInt32 eventGuid; // 0x10
		::System::UInt32 eventBankGuid; // 0x14
		::Il2CppArray<::System::Object*>* resources; // 0x18
	};
}

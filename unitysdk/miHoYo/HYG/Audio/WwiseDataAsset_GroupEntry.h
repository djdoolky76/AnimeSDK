#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int WwiseDataAsset_GroupEntry_TypeDefinitionIndex = 29204;

	struct alignas(8) WwiseDataAsset_GroupEntry
	{
		::System::UInt32 groupGuid; // 0x10
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::Object*>* children; // 0x18
	};
}

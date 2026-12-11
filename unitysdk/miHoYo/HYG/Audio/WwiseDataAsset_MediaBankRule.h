#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace miHoYo::HYG::Audio
{
	inline static constexpr unsigned int WwiseDataAsset_MediaBankRule_TypeDefinitionIndex = 29207;

	struct alignas(8) WwiseDataAsset_MediaBankRule
	{
		::System::UInt32 mediaBankGuid; // 0x10
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::Object*>* conditions; // 0x18
	};
}

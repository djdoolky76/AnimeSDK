#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcTopicData_TypeDefinitionIndex = 14935;

	struct alignas(8) NpcTopicData
	{
		::System::UInt32 Npc_Id; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>* Topics; // 0x18
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule_ConstellationRuntimeSlotInfo_TypeDefinitionIndex = 5521;

	struct alignas(8) SocialModule_ConstellationRuntimeSlotInfo
	{
		::System::Int32 SlotIndex; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 ServerGuid; // 0x18
		::System::UInt32 ConstellationId; // 0x20
		::System::Byte _padding1[0x4];
		::UnityEngine::GameObject* PrefabRoot; // 0x28
		::System::String* StateText; // 0x30
	};
}

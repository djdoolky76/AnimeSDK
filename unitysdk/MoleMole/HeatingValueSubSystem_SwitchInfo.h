#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace MoleMole
{
	inline static constexpr unsigned int HeatingValueSubSystem_SwitchInfo_TypeDefinitionIndex = 64921;

	struct alignas(8) HeatingValueSubSystem_SwitchInfo
	{
		::System::Int32 TeamIndex; // 0x10
		::System::Int32 AvatarID; // 0x14
		::System::String* Phase; // 0x18
		::System::Int32 HeatValue; // 0x20
	};
}

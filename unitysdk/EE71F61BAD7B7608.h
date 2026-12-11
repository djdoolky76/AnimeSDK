#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"

namespace System { class String; }

#define EE71F61BAD7B7608_EA62B4EC9334479A_OFFSET UNITYSDK_OFFSET(0xB9AC400)

inline static constexpr unsigned int EE71F61BAD7B7608_TypeDefinitionIndex = 1026;

struct alignas(4) EE71F61BAD7B7608
{
	::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData F292D0538C50B485; // 0x10
	::System::Boolean A2F6F7EB7BACF9BB; // 0x90
	::System::Boolean B2150CCFE4C92481; // 0x91
	::System::Byte _padding0[0x6];
	::System::UInt64 A3DFFE34416F5618; // 0x98
	::System::UInt32 E0F11256CED40806; // 0xA0
	::System::Boolean FB01076CC7C70806; // 0xA4

	::System::String* EA62B4EC9334479A()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EE71F61BAD7B7608_EA62B4EC9334479A_OFFSET))(this);
	}
};

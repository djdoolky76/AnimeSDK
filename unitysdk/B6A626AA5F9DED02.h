#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStartInfo.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define B6A626AA5F9DED02_EA62B4EC9334479A_OFFSET UNITYSDK_OFFSET(0xA5732D0)

inline static constexpr unsigned int B6A626AA5F9DED02_TypeDefinitionIndex = 25359;

struct alignas(8) B6A626AA5F9DED02
{
	::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30; // 0x10
	::System::Single F4844B65682B98AA; // 0x14
	::System::Int32 F4B7AD4BF3D4C0D1; // 0x18
	::System::Boolean B6ED3745C194C783; // 0x1C
	::System::Byte _padding0[0x3];
	::System::Action_1<::System::UInt64>* BBD0A4A1C329CBB0; // 0x20
	::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* E75A9DFA70ED8BE3; // 0x28
	::System::UInt64 F9977C830C974AEF; // 0x30
	::miHoYo::HYG::ATL::ATLStartInfo EBBD6F4878672BC4; // 0x38
	::System::Boolean FF94F611B7546A12; // 0x40
	::System::Byte _padding1[0x3];
	::System::Single FD5A0E3A843EDEC5; // 0x44

	::System::String* EA62B4EC9334479A()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B6A626AA5F9DED02_EA62B4EC9334479A_OFFSET))(this);
	}
};

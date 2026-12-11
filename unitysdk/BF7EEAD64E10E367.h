#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLEndInfo.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStartInfo.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DOAnimation { class DOActionTimeline; }

#define BF7EEAD64E10E367_EA62B4EC9334479A_OFFSET UNITYSDK_OFFSET(0xC90ED10)

inline static constexpr unsigned int BF7EEAD64E10E367_TypeDefinitionIndex = 14860;

struct alignas(8) BF7EEAD64E10E367
{
	::miHoYo::HYG::DOAnimation::DOActionTimeline* E0AD141993B5C6FE; // 0x10
	::System::UInt64 BA71585822218A96; // 0x18
	::System::Single F4844B65682B98AA; // 0x20
	::System::Int32 F4B7AD4BF3D4C0D1; // 0x24
	::System::Boolean B6ED3745C194C783; // 0x28
	::System::Byte _padding0[0x7];
	::System::Action_1<::System::UInt64>* BBD0A4A1C329CBB0; // 0x30
	::System::Action_1<::miHoYo::HYG::ATL::ATLEndInfo>* E75A9DFA70ED8BE3; // 0x38
	::System::UInt64 F9977C830C974AEF; // 0x40
	::miHoYo::HYG::ATL::ATLStartInfo EBBD6F4878672BC4; // 0x48
	::System::UInt64 A3DFFE34416F5618; // 0x50
	::System::Boolean FF94F611B7546A12; // 0x58
	::System::Byte _padding1[0x3];
	::System::Single FD5A0E3A843EDEC5; // 0x5C

	::System::String* EA62B4EC9334479A()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BF7EEAD64E10E367_EA62B4EC9334479A_OFFSET))(this);
	}
};

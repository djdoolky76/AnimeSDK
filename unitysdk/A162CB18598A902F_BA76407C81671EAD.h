#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B89BE579FD6C6E6D.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/VFXHandle.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

inline static constexpr unsigned int A162CB18598A902F_BA76407C81671EAD_TypeDefinitionIndex = 8369;

struct alignas(8) A162CB18598A902F_BA76407C81671EAD
{
	::System::UInt32 E38D9130F4A262C0; // 0x10
	::System::Boolean A78FBA03F3C5B074; // 0x14
	::System::Byte _padding0[0x3];
	::System::String* F0AEDE923F33A101; // 0x18
	::B89BE579FD6C6E6D E211453D2A89F224; // 0x20
	::System::Action_1<::miHoYo::HYG::VFXHandle>* A64455A165712CD9; // 0x58
	::System::Boolean ECA289F7A2B74C82; // 0x60
	::System::Byte _padding1[0x7];
	::System::UInt64 FE35E5FD3914B70A; // 0x68
	::System::UInt32 E1136E288810A30E; // 0x70
	::System::UInt32 EC8974426AA7EF3F; // 0x74
	::System::UInt64 B7746E589D555AF9; // 0x78
	::System::Single E4D131B4CD2EDCA3; // 0x80
};

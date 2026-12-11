#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B89BE579FD6C6E6D.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/EffectBudgetHint.h"

namespace System { class String; }

inline static constexpr unsigned int BB1D3D476666FD2A_BCBF95D3CE45BBF7_TypeDefinitionIndex = 25458;

struct alignas(8) BB1D3D476666FD2A_BCBF95D3CE45BBF7
{
	::System::String* F0AEDE923F33A101; // 0x10
	::B89BE579FD6C6E6D BA08BE248A313259; // 0x18
	::System::UInt64 FE35E5FD3914B70A; // 0x50
	::System::Boolean EF997451CA883ECB; // 0x58
	::System::Byte _padding0[0x3];
	::System::UInt32 E1136E288810A30E; // 0x5C
	::miHoYo::HYG::EffectBudgetHint B10DB47653AA298B; // 0x60
};

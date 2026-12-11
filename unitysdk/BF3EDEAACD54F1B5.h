#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/EffectBudgetKind.h"
#include "unitysdk/miHoYo/HYG/EffectBudgetOneShotState.h"
#include "unitysdk/miHoYo/HYG/EffectBudgetPriority.h"

namespace System { class String; }

inline static constexpr unsigned int BF3EDEAACD54F1B5_TypeDefinitionIndex = 11580;

struct alignas(8) BF3EDEAACD54F1B5
{
	::System::UInt32 FACD45542242DFC4; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* F0AEDE923F33A101; // 0x18
	::miHoYo::HYG::EffectBudgetKind E5BF7136563FAB18; // 0x20
	::miHoYo::HYG::EffectBudgetPriority A299E782D6C666C7; // 0x21
	::System::Single BD509158EDB234C0; // 0x24
	::System::Single FA4877C50A246581; // 0x28
	::System::Single A304563C19C0F5A9; // 0x2C
	::System::Boolean E0EA77AC15E4BC5A; // 0x30
	::System::Boolean A024AC47FD95914E; // 0x31
	::System::Boolean B01E8C5115FB4FB1; // 0x32
	::System::Boolean A4D997F98A400CE4; // 0x33
	::miHoYo::HYG::EffectBudgetOneShotState F45D60E9C3DFF309; // 0x34
};

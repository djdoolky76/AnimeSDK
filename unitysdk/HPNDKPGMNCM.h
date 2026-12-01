#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }

inline static constexpr unsigned int HPNDKPGMNCM_TypeDefinitionIndex = 51299;

struct alignas(8) HPNDKPGMNCM
{
	::System::UInt32 MMDLGHLDBNI; // 0x10
	::System::Byte _padding0[0x4];
	::System::Action* FBOBPCBMJCP; // 0x18
};

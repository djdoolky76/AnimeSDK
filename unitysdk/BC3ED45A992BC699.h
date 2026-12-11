#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/TimerTickPhase.h"

namespace System { class Action; }

#define BC3ED45A992BC699_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xB8ED480)
#define BC3ED45A992BC699__CTOR_OFFSET UNITYSDK_OFFSET(0xB8ED530)

inline static constexpr unsigned int BC3ED45A992BC699_TypeDefinitionIndex = 9371;

class BC3ED45A992BC699 : public ::System::Object
{
public:
	::System::Action* BC4FD5E25733084C; // 0x10
	::BC3ED45A992BC699* EEF511B993D1695A; // 0x18
	::System::Boolean A52871D33A792005; // 0x20
	::System::Byte _padding0[0x3];
	::System::Int32 F3DAAB140E145085; // 0x24
	::miHoYo::HYG::TimerTickPhase B2C0DB39EBF83D49; // 0x28
	::System::Int32 F15010FF820E4380; // 0x2C
	::System::Int32 BA42A875698BF295; // 0x30
	::System::Int32 BF8F33C92AD0FD82; // 0x34
	::System::Int32 A301815C3E5B3F47; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC3ED45A992BC699__CTOR_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC3ED45A992BC699_BCDFC59ACF570A8C_OFFSET))(this);
	}
};

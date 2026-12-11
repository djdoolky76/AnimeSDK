#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/TimerTickPhase.h"

namespace System { class Action; }

#define B75D529CD3A5C8AA_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xC17E0A0)
#define B75D529CD3A5C8AA__CTOR_OFFSET UNITYSDK_OFFSET(0xC17E150)

inline static constexpr unsigned int B75D529CD3A5C8AA_TypeDefinitionIndex = 11776;

class B75D529CD3A5C8AA : public ::System::Object
{
public:
	::System::Action* BC4FD5E25733084C; // 0x10
	::System::Single E1112788B1CDDDDE; // 0x18
	::miHoYo::HYG::TimerTickPhase B2C0DB39EBF83D49; // 0x1C
	::System::Int32 F41F14E9A76ED938; // 0x20
	::System::Boolean A52871D33A792005; // 0x24
	::System::Byte _padding0[0x3];
	::System::Int32 F3DAAB140E145085; // 0x28
	::System::Single A8021947C57B0694; // 0x2C
	::System::Int32 BF8F33C92AD0FD82; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B75D529CD3A5C8AA__CTOR_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B75D529CD3A5C8AA_BCDFC59ACF570A8C_OFFSET))(this);
	}
};

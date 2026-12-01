#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLFIGIJFGCF.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define AIFJKLIBNFO_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x874860)
#define AIFJKLIBNFO_CGLNBLPBDBJ_OFFSET UNITYSDK_OFFSET(0x19937820)
#define AIFJKLIBNFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x874850)
#define AIFJKLIBNFO__CTOR_OFFSET UNITYSDK_OFFSET(0x874840)

inline static constexpr unsigned int AIFJKLIBNFO_TypeDefinitionIndex = 80750;

struct alignas(4) AIFJKLIBNFO
{
	::System::Boolean LMIJMODGMAJ; // 0x10
	::System::Boolean KBFELLLKBJA; // 0x11
	::GLFIGIJFGCF NFOJLIOGKMI; // 0x12

	::System::Void _ctor(::System::Boolean EHFJGOMPBHB, ::System::Boolean FGCIFBEAFGB, ::GLFIGIJFGCF PEONINPFNDL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::GLFIGIJFGCF))((::PBYTE)hIl2Cpp + AIFJKLIBNFO__CTOR_OFFSET))(this, EHFJGOMPBHB, FGCIFBEAFGB, PEONINPFNDL);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIFJKLIBNFO_TOSTRING_OFFSET))(this);
	}

	/*
	static ::AIFJKLIBNFO CGLNBLPBDBJ()
	{
		return ((::AIFJKLIBNFO(*)())((::PBYTE)hIl2Cpp + AIFJKLIBNFO_CGLNBLPBDBJ_OFFSET))();
	}
	*/

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIFJKLIBNFO_BAFJFFOCDAC_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

#define BFDCLGBOBDB_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x142032A0)
#define BFDCLGBOBDB_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x14203690)
#define BFDCLGBOBDB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14203080)
#define BFDCLGBOBDB__CTOR_OFFSET UNITYSDK_OFFSET(0x14203650)

inline static constexpr unsigned int BFDCLGBOBDB_TypeDefinitionIndex = 49478;

class BFDCLGBOBDB : public ::PPIELFNCOMP
{
public:
	::System::Int32 MNFNKLKBCFM; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFDCLGBOBDB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFDCLGBOBDB_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFDCLGBOBDB_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFDCLGBOBDB_IPCIDKJCGND_OFFSET))(this);
	}
};

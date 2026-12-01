#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AABHDDLMMFH.h"
#include "unitysdk/JFEOCHLIPIH.h"

class MFMJJPPCBLI;

#define FFDEDJIAACD_DHEOKKIFKFG_OFFSET UNITYSDK_OFFSET(0x168BB010)
#define FFDEDJIAACD_FBKIPJILIPO_OFFSET UNITYSDK_OFFSET(0x168BAFE0)
#define FFDEDJIAACD_IIHLCGLCNLN_OFFSET UNITYSDK_OFFSET(0x168BAF50)
#define FFDEDJIAACD_KPPGFGHEANL_OFFSET UNITYSDK_OFFSET(0x168BAF80)
#define FFDEDJIAACD_LCDNLMCNMNH_OFFSET UNITYSDK_OFFSET(0x168BAF20)
#define FFDEDJIAACD_LGNIKKEOHKO_OFFSET UNITYSDK_OFFSET(0x168BAFB0)
#define FFDEDJIAACD_NFANIKODIMP_OFFSET UNITYSDK_OFFSET(0x168BAE10)
#define FFDEDJIAACD__CTOR_OFFSET UNITYSDK_OFFSET(0x168BAE00)

inline static constexpr unsigned int FFDEDJIAACD_TypeDefinitionIndex = 16130;

class FFDEDJIAACD : public ::AABHDDLMMFH
{
public:
	::System::Single FFALOJAEEGB; // 0x50
	::System::Single IFBLPDHCIDH; // 0x54
	::System::Single EKKNJBCOANO; // 0x58
	::System::Single FEGMPADCFHI; // 0x5C
	::System::Single LNFALJBODPC; // 0x60
	::System::Boolean LPGAMKGDINO; // 0x64
	::System::Byte _padding0[0x3];
	::System::Single CADGAJMPLID; // 0x68

	::System::Void _ctor(::JFEOCHLIPIH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JFEOCHLIPIH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + FFDEDJIAACD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void NFANIKODIMP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFDEDJIAACD_NFANIKODIMP_OFFSET))(this);
	}

	::System::Single LCDNLMCNMNH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FFDEDJIAACD_LCDNLMCNMNH_OFFSET))(this);
	}

	::System::Single IIHLCGLCNLN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FFDEDJIAACD_IIHLCGLCNLN_OFFSET))(this);
	}

	::System::Single KPPGFGHEANL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FFDEDJIAACD_KPPGFGHEANL_OFFSET))(this);
	}

	::System::Single LGNIKKEOHKO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FFDEDJIAACD_LGNIKKEOHKO_OFFSET))(this);
	}

	::System::Single FBKIPJILIPO()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FFDEDJIAACD_FBKIPJILIPO_OFFSET))(this);
	}

	::System::Single DHEOKKIFKFG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FFDEDJIAACD_DHEOKKIFKFG_OFFSET))(this);
	}
};

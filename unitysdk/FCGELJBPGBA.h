#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IJJOHFPODGC.h"
#include "unitysdk/NJIFBJGFNIC.h"
#include "unitysdk/NNOEKNOENGH.h"
#include "unitysdk/System/Object.h"

#define FCGELJBPGBA_EIDBGDFFFKA_OFFSET UNITYSDK_OFFSET(0x1FC0C6A0)
#define FCGELJBPGBA_JJGOANEPKMP_OFFSET UNITYSDK_OFFSET(0x1FC0C790)
#define FCGELJBPGBA_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1FC0C650)
#define FCGELJBPGBA_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1FC0C5F0)
#define FCGELJBPGBA_PAOMICLIFEF_OFFSET UNITYSDK_OFFSET(0x1FC0C890)
#define FCGELJBPGBA_PMKHBCAFJJC_OFFSET UNITYSDK_OFFSET(0x1FC0C780)
#define FCGELJBPGBA__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC0C5E0)

inline static constexpr unsigned int FCGELJBPGBA_TypeDefinitionIndex = 98292;

class FCGELJBPGBA : public ::System::Object
{
public:
	::NJIFBJGFNIC JMEOEBEFFCH; // 0x10
	::System::Single POHHFLBBMDG; // 0x14
	::NNOEKNOENGH GNNHNGGEMJE; // 0x18
	::System::Boolean LEFLHOILJFE; // 0x20
	::System::Boolean OBGBLDFFAFC; // 0x21
	::System::Boolean IDPKDMOHHIP; // 0x22
	::System::Byte _padding0[0x1];
	::System::Single FLDLOIKPPHJ; // 0x24
	::System::Int32 ADPCFCBIPEH; // 0x28
	::System::UInt32 FJFMAADKOFB; // 0x2C
	::NNOEKNOENGH KGHDAAHFIKN; // 0x30
	::System::Int32 CLOGKNINOAE; // 0x38
	::IJJOHFPODGC DAONKALMDOB; // 0x3C
	::System::Single OOGPNMFLOJO; // 0x40
	::System::Single CNBGKGCIAAG; // 0x44
	::System::UInt32 CPBKIPBIGAJ; // 0x48
	::System::Single PHEFOGMGBNK; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCGELJBPGBA__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCGELJBPGBA_OCBKAGJIFII_OFFSET))(this);
	}

	::FCGELJBPGBA* KBMCCJFGBFI()
	{
		return ((::FCGELJBPGBA*(*)(::PVOID))((::PBYTE)hIl2Cpp + FCGELJBPGBA_KBMCCJFGBFI_OFFSET))(this);
	}

	static ::FCGELJBPGBA* EIDBGDFFFKA()
	{
		return ((::FCGELJBPGBA*(*)())((::PBYTE)hIl2Cpp + FCGELJBPGBA_EIDBGDFFFKA_OFFSET))();
	}

	::System::Boolean PMKHBCAFJJC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FCGELJBPGBA_PMKHBCAFJJC_OFFSET))(this);
	}

	static ::System::Void JJGOANEPKMP(::FCGELJBPGBA* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::FCGELJBPGBA*))((::PBYTE)hIl2Cpp + FCGELJBPGBA_JJGOANEPKMP_OFFSET))(FCHGCOHPANN);
	}

	static ::FCGELJBPGBA* PAOMICLIFEF(::FCGELJBPGBA* FCHGCOHPANN)
	{
		return ((::FCGELJBPGBA*(*)(::FCGELJBPGBA*))((::PBYTE)hIl2Cpp + FCGELJBPGBA_PAOMICLIFEF_OFFSET))(FCHGCOHPANN);
	}
};

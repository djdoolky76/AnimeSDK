#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ILIIAHJIPIG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MAMCANGGGMG_AMABHEHHFFF_OFFSET UNITYSDK_OFFSET(0x1497A410)
#define MAMCANGGGMG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1497A550)
#define MAMCANGGGMG_DLIJLKCGIMJ_OFFSET UNITYSDK_OFFSET(0x1497A190)
#define MAMCANGGGMG_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1497A2D0)
#define MAMCANGGGMG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1497A650)
#define MAMCANGGGMG_HPDDFEBJFJA_OFFSET UNITYSDK_OFFSET(0x1497A660)
#define MAMCANGGGMG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1497A640)
#define MAMCANGGGMG__CTOR_OFFSET UNITYSDK_OFFSET(0x1497A180)

inline static constexpr unsigned int MAMCANGGGMG_TypeDefinitionIndex = 14621;

class MAMCANGGGMG : public ::System::Object
{
public:
	::System::String* HJACOBNPFBK; // 0x10
	::ILIIAHJIPIG PCKGGOHFLAO; // 0x18
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Int32 MJBHJFFLDMO; // 0x30
	::System::Int32 PKIFKKONGJL; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x3C
	::System::Int32 PALBHNMGNPN; // 0x40

	::System::Void _ctor(::ILIIAHJIPIG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ILIIAHJIPIG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MAMCANGGGMG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 DLIJLKCGIMJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAMCANGGGMG_DLIJLKCGIMJ_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAMCANGGGMG_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 AMABHEHHFFF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MAMCANGGGMG_AMABHEHHFFF_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAMCANGGGMG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MAMCANGGGMG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MAMCANGGGMG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* HPDDFEBJFJA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MAMCANGGGMG_HPDDFEBJFJA_OFFSET))(this);
	}
};

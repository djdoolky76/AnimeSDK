#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BinaryBundleLib/Runtime/BinaryBundleFileEntryInfo.h"
#include "unitysdk/BinaryBundleLib/Runtime/BinaryBundleFileInfo.h"
#include "unitysdk/GINJEMLLGCH.h"
#include "unitysdk/PIBBNOMDGNO.h"
#include "unitysdk/System/ValueType.h"

#define DHNNCNMEHJC_DBEJKGLANEA_OFFSET UNITYSDK_OFFSET(0x1FC7B890)
#define DHNNCNMEHJC_DHJJEHNKBMG_OFFSET UNITYSDK_OFFSET(0x98D9A0)
#define DHNNCNMEHJC_EBFFLKNPJEA_OFFSET UNITYSDK_OFFSET(0x1FC7B4B0)
#define DHNNCNMEHJC_GIIHFKHECKL_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DHNNCNMEHJC_GKPKNCCIKFF_OFFSET UNITYSDK_OFFSET(0x98D990)
#define DHNNCNMEHJC_LDDKOMBMKAG_OFFSET UNITYSDK_OFFSET(0x38C9A0)
#define DHNNCNMEHJC_MIIHKJFNMJB_OFFSET UNITYSDK_OFFSET(0x1FC7BC30)
#define DHNNCNMEHJC_OCHNEIAAPKA_OFFSET UNITYSDK_OFFSET(0x3F6380)
#define DHNNCNMEHJC_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x3CC230)
#define DHNNCNMEHJC__CTOR_OFFSET UNITYSDK_OFFSET(0x98D900)

inline static constexpr unsigned int DHNNCNMEHJC_TypeDefinitionIndex = 34961;

struct alignas(4) DHNNCNMEHJC
{
	::GINJEMLLGCH _JINBDLHJIAD_k__BackingField; // 0x10
	::System::Byte _padding0[0x4];
	::System::Int64 _BNIPHLNMBLP_k__BackingField; // 0x18
	::BinaryBundleLib::Runtime::BinaryBundleFileInfo _NKPPIJHIDIN_k__BackingField; // 0x20
	::BinaryBundleLib::Runtime::BinaryBundleFileEntryInfo _NEBBKKDMBHE_k__BackingField; // 0x38
	::PIBBNOMDGNO _CFIEBMGMMID_k__BackingField; // 0x60
	::PIBBNOMDGNO _CFLJJBLFLAG_k__BackingField; // 0x64

	::System::Void _ctor(::System::Int64 ILGDGCAFACF, ::GINJEMLLGCH LKECFBEDNGL, ::BinaryBundleLib::Runtime::BinaryBundleFileInfo NMHKKIENLML, ::BinaryBundleLib::Runtime::BinaryBundleFileEntryInfo EPDILGDLOPC, ::PIBBNOMDGNO IBCFHHIGMCB, ::PIBBNOMDGNO AJGNFLPEJHA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64, ::GINJEMLLGCH, ::BinaryBundleLib::Runtime::BinaryBundleFileInfo, ::BinaryBundleLib::Runtime::BinaryBundleFileEntryInfo, ::PIBBNOMDGNO, ::PIBBNOMDGNO))((::PBYTE)hIl2Cpp + DHNNCNMEHJC__CTOR_OFFSET))(this, ILGDGCAFACF, LKECFBEDNGL, NMHKKIENLML, EPDILGDLOPC, IBCFHHIGMCB, AJGNFLPEJHA);
	}

	::GINJEMLLGCH LDDKOMBMKAG()
	{
		return ((::GINJEMLLGCH(*)(::PVOID))((::PBYTE)hIl2Cpp + DHNNCNMEHJC_LDDKOMBMKAG_OFFSET))(this);
	}

	::PIBBNOMDGNO GKPKNCCIKFF()
	{
		return ((::PIBBNOMDGNO(*)(::PVOID))((::PBYTE)hIl2Cpp + DHNNCNMEHJC_GKPKNCCIKFF_OFFSET))(this);
	}

	::PIBBNOMDGNO PBNLNLFPBHJ()
	{
		return ((::PIBBNOMDGNO(*)(::PVOID))((::PBYTE)hIl2Cpp + DHNNCNMEHJC_PBNLNLFPBHJ_OFFSET))(this);
	}

	::BinaryBundleLib::Runtime::BinaryBundleFileEntryInfo DHJJEHNKBMG()
	{
		return ((::BinaryBundleLib::Runtime::BinaryBundleFileEntryInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + DHNNCNMEHJC_DHJJEHNKBMG_OFFSET))(this);
	}

	::System::Int64 GIIHFKHECKL()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + DHNNCNMEHJC_GIIHFKHECKL_OFFSET))(this);
	}

	/*
	static ::DHNNCNMEHJC EBFFLKNPJEA(::System::Int64 NPEBDKCKMOI, ::BinaryBundleLib::Runtime::BinaryBundleFileEntryInfo FCHGCOHPANN, ::PIBBNOMDGNO IAKHDOFOIPH)
	{
		return ((::DHNNCNMEHJC(*)(::System::Int64, ::BinaryBundleLib::Runtime::BinaryBundleFileEntryInfo, ::PIBBNOMDGNO))((::PBYTE)hIl2Cpp + DHNNCNMEHJC_EBFFLKNPJEA_OFFSET))(NPEBDKCKMOI, FCHGCOHPANN, IAKHDOFOIPH);
	}
	*/

	::BinaryBundleLib::Runtime::BinaryBundleFileInfo OCHNEIAAPKA()
	{
		return ((::BinaryBundleLib::Runtime::BinaryBundleFileInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + DHNNCNMEHJC_OCHNEIAAPKA_OFFSET))(this);
	}

	/*
	static ::DHNNCNMEHJC DBEJKGLANEA(::System::Int64 NPEBDKCKMOI, ::BinaryBundleLib::Runtime::BinaryBundleFileInfo FCHGCOHPANN, ::PIBBNOMDGNO IAKHDOFOIPH)
	{
		return ((::DHNNCNMEHJC(*)(::System::Int64, ::BinaryBundleLib::Runtime::BinaryBundleFileInfo, ::PIBBNOMDGNO))((::PBYTE)hIl2Cpp + DHNNCNMEHJC_DBEJKGLANEA_OFFSET))(NPEBDKCKMOI, FCHGCOHPANN, IAKHDOFOIPH);
	}
	*/

	/*
	static ::DHNNCNMEHJC MIIHKJFNMJB(::System::Int64 NPEBDKCKMOI, ::PIBBNOMDGNO DHNACLGLAHK)
	{
		return ((::DHNNCNMEHJC(*)(::System::Int64, ::PIBBNOMDGNO))((::PBYTE)hIl2Cpp + DHNNCNMEHJC_MIIHKJFNMJB_OFFSET))(NPEBDKCKMOI, DHNACLGLAHK);
	}
	*/
};

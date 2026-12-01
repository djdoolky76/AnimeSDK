#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNOJFLIAPHE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define LIDABMMKLCD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1638FE00)
#define LIDABMMKLCD_EINHPFJMCOC_OFFSET UNITYSDK_OFFSET(0x16390550)
#define LIDABMMKLCD_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x16390660)
#define LIDABMMKLCD_FJJPEKNKNNC_OFFSET UNITYSDK_OFFSET(0x16390180)
#define LIDABMMKLCD_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x163902C0)
#define LIDABMMKLCD_GFODLNBEKIC_OFFSET UNITYSDK_OFFSET(0x16390400)
#define LIDABMMKLCD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16390540)
#define LIDABMMKLCD_IFJKIPONHNO_OFFSET UNITYSDK_OFFSET(0x16390040)
#define LIDABMMKLCD_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x1638FEF0)
#define LIDABMMKLCD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16390030)
#define LIDABMMKLCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1638FDF0)

inline static constexpr unsigned int LIDABMMKLCD_TypeDefinitionIndex = 12876;

class LIDABMMKLCD : public ::System::Object
{
public:
	::System::String* IGMCFNIELBE; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::MNOJFLIAPHE PCKGGOHFLAO; // 0x20
	::System::Int32 EPLOODLDANB; // 0x30
	::System::Int32 BMILGDAFPLN; // 0x34
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Int32 OCILPNBPPGP; // 0x3C
	::System::Int32 DGOHEMAHCHJ; // 0x40
	::System::Byte FAENICJPIJI; // 0x44
	::System::Byte IBBLKMJBGBE; // 0x45
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x46
	::System::Byte _padding0[0x1];
	::System::Int32 FOCOCBAABOG; // 0x48

	::System::Void _ctor(::MNOJFLIAPHE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MNOJFLIAPHE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LIDABMMKLCD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDABMMKLCD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDABMMKLCD_JONMICJOGHF_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDABMMKLCD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 IFJKIPONHNO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDABMMKLCD_IFJKIPONHNO_OFFSET))(this);
	}

	::System::Int32 FJJPEKNKNNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDABMMKLCD_FJJPEKNKNNC_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDABMMKLCD_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 GFODLNBEKIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDABMMKLCD_GFODLNBEKIC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LIDABMMKLCD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* EINHPFJMCOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDABMMKLCD_EINHPFJMCOC_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIDABMMKLCD_ELNBPOACCMK_OFFSET))(this);
	}
};

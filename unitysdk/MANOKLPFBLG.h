#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHIGHBCCMMI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define MANOKLPFBLG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18079480)
#define MANOKLPFBLG_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x18079570)
#define MANOKLPFBLG_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x180790F0)
#define MANOKLPFBLG_GKJDFDILOGH_OFFSET UNITYSDK_OFFSET(0x18079340)
#define MANOKLPFBLG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x180796B0)
#define MANOKLPFBLG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x180790E0)
#define MANOKLPFBLG_OIBOEGJHLCG_OFFSET UNITYSDK_OFFSET(0x18079230)
#define MANOKLPFBLG_PPJIHAIOBPH_OFFSET UNITYSDK_OFFSET(0x18078FD0)
#define MANOKLPFBLG__CTOR_OFFSET UNITYSDK_OFFSET(0x18078FC0)

inline static constexpr unsigned int MANOKLPFBLG_TypeDefinitionIndex = 15319;

class MANOKLPFBLG : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* LCAJMPLNOFK; // 0x18
	::System::String* DJNILOJLEKO; // 0x20
	::HHIGHBCCMMI PCKGGOHFLAO; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Int32 OCILPNBPPGP; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Byte FAENICJPIJI; // 0x42
	::System::Byte _padding0[0x1];
	::System::Int32 OBHCKKKCKCN; // 0x44

	::System::Void _ctor(::HHIGHBCCMMI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HHIGHBCCMMI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MANOKLPFBLG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* PPJIHAIOBPH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MANOKLPFBLG_PPJIHAIOBPH_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MANOKLPFBLG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MANOKLPFBLG_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* OIBOEGJHLCG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MANOKLPFBLG_OIBOEGJHLCG_OFFSET))(this);
	}

	::System::Int32 GKJDFDILOGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MANOKLPFBLG_GKJDFDILOGH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MANOKLPFBLG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MANOKLPFBLG_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MANOKLPFBLG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPFFMOHJHFE.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define BPIJJEFADKI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x185FD640)
#define BPIJJEFADKI_GEENAMNBMJK_OFFSET UNITYSDK_OFFSET(0x185FD4E0)
#define BPIJJEFADKI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x185FD620)
#define BPIJJEFADKI_HGHHMEKKBAF_OFFSET UNITYSDK_OFFSET(0x185FCFE0)
#define BPIJJEFADKI_KEAPAAJELOF_OFFSET UNITYSDK_OFFSET(0x185FD120)
#define BPIJJEFADKI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x185FD630)
#define BPIJJEFADKI_NFDDMLGNOFO_OFFSET UNITYSDK_OFFSET(0x185FD3A0)
#define BPIJJEFADKI_PMHBABHICLO_OFFSET UNITYSDK_OFFSET(0x185FD260)
#define BPIJJEFADKI__CTOR_OFFSET UNITYSDK_OFFSET(0x185FCFD0)

inline static constexpr unsigned int BPIJJEFADKI_TypeDefinitionIndex = 12909;

class BPIJJEFADKI : public ::System::Object
{
public:
	::PPFFMOHJHFE PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 KEKDLDKDHKG; // 0x28
	::System::Int32 LAIJOLPENND; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 MPGHLFCKELD; // 0x34
	::System::Int32 DEPEJKHCOMI; // 0x38
	::System::Int32 MOOGLHKOMEG; // 0x3C

	::System::Void _ctor(::PPFFMOHJHFE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PPFFMOHJHFE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BPIJJEFADKI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 HGHHMEKKBAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPIJJEFADKI_HGHHMEKKBAF_OFFSET))(this);
	}

	::System::Int32 KEAPAAJELOF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPIJJEFADKI_KEAPAAJELOF_OFFSET))(this);
	}

	::System::Int32 PMHBABHICLO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPIJJEFADKI_PMHBABHICLO_OFFSET))(this);
	}

	::System::Int32 NFDDMLGNOFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPIJJEFADKI_NFDDMLGNOFO_OFFSET))(this);
	}

	::System::Int32 GEENAMNBMJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BPIJJEFADKI_GEENAMNBMJK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BPIJJEFADKI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BPIJJEFADKI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPIJJEFADKI_DJOBENINBLG_OFFSET))(this);
	}
};

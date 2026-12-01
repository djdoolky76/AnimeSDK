#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BDHHMHKNMEN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define OHKNJFJPJDL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E0D1260)
#define OHKNJFJPJDL_FJJPEKNKNNC_OFFSET UNITYSDK_OFFSET(0x1E0D1100)
#define OHKNJFJPJDL_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1E0D1490)
#define OHKNJFJPJDL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E0D1250)
#define OHKNJFJPJDL_HGAEKIIFMCL_OFFSET UNITYSDK_OFFSET(0x1E0D0FF0)
#define OHKNJFJPJDL_HIFBPEEFHII_OFFSET UNITYSDK_OFFSET(0x1E0D0EE0)
#define OHKNJFJPJDL_HPKKHBDBJDA_OFFSET UNITYSDK_OFFSET(0x1E0D1350)
#define OHKNJFJPJDL_LAHHCAMPHFK_OFFSET UNITYSDK_OFFSET(0x1E0D15D0)
#define OHKNJFJPJDL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E0D1240)
#define OHKNJFJPJDL_MMOEKAAGILF_OFFSET UNITYSDK_OFFSET(0x1E0D16E0)
#define OHKNJFJPJDL__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0D0ED0)

inline static constexpr unsigned int OHKNJFJPJDL_TypeDefinitionIndex = 15061;

class OHKNJFJPJDL : public ::System::Object
{
public:
	::System::String* LFDIAEMFLPA; // 0x10
	::System::String* FOBAPPGEAKD; // 0x18
	::System::String* JNLPCCJKNGL; // 0x20
	::System::String* BNBNNDOEHFA; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::BDHHMHKNMEN PCKGGOHFLAO; // 0x38
	::System::Int32 NABAHOPBNPM; // 0x48
	::System::Byte FAENICJPIJI; // 0x4C
	::System::Byte IBBLKMJBGBE; // 0x4D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4E
	::System::Byte _padding0[0x1];
	::System::Int32 DGOHEMAHCHJ; // 0x50
	::System::Int32 MKBOALJNGDB; // 0x54

	::System::Void _ctor(::BDHHMHKNMEN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BDHHMHKNMEN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OHKNJFJPJDL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* HIFBPEEFHII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHKNJFJPJDL_HIFBPEEFHII_OFFSET))(this);
	}

	::System::String* HGAEKIIFMCL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHKNJFJPJDL_HGAEKIIFMCL_OFFSET))(this);
	}

	::System::Int32 FJJPEKNKNNC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHKNJFJPJDL_FJJPEKNKNNC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OHKNJFJPJDL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OHKNJFJPJDL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHKNJFJPJDL_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 HPKKHBDBJDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHKNJFJPJDL_HPKKHBDBJDA_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OHKNJFJPJDL_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::String* LAHHCAMPHFK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHKNJFJPJDL_LAHHCAMPHFK_OFFSET))(this);
	}

	::System::String* MMOEKAAGILF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OHKNJFJPJDL_MMOEKAAGILF_OFFSET))(this);
	}
};

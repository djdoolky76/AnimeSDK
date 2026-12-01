#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CMBMAFBFEFC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define PKIBMGDGCJI_CGHENMOIOKB_OFFSET UNITYSDK_OFFSET(0x1AB990C0)
#define PKIBMGDGCJI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1AB98FC0)
#define PKIBMGDGCJI_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1AB70E80)
#define PKIBMGDGCJI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1AB990B0)
#define PKIBMGDGCJI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1AB98EA0)
#define PKIBMGDGCJI_MAEGMHGHCIE_OFFSET UNITYSDK_OFFSET(0x1AB99450)
#define PKIBMGDGCJI_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x1AB99590)
#define PKIBMGDGCJI_NLDOIGFPPCM_OFFSET UNITYSDK_OFFSET(0x1AB99310)
#define PKIBMGDGCJI_NOEJHIBMPMA_OFFSET UNITYSDK_OFFSET(0x1AB99200)
#define PKIBMGDGCJI_OMINIGJKNPJ_OFFSET UNITYSDK_OFFSET(0x1AB98EB0)
#define PKIBMGDGCJI__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB98E90)

inline static constexpr unsigned int PKIBMGDGCJI_TypeDefinitionIndex = 16458;

class PKIBMGDGCJI : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* GLMDEKPPPEL; // 0x18
	::System::String* LFPJCJEEGIO; // 0x20
	::System::String* NHNMJOOPFGB; // 0x28
	::System::String* PKNAAFCHGDN; // 0x30
	::CMBMAFBFEFC PCKGGOHFLAO; // 0x38
	::System::Int32 ADNLNMJACEH; // 0x48
	::System::Int32 BHGLINJPAID; // 0x4C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x50
	::System::Byte IBBLKMJBGBE; // 0x51
	::System::Byte FAENICJPIJI; // 0x52
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x54
	::System::Int32 ALPHKMFKLBE; // 0x58

	::System::Void _ctor(::CMBMAFBFEFC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CMBMAFBFEFC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PKIBMGDGCJI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PKIBMGDGCJI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* OMINIGJKNPJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKIBMGDGCJI_OMINIGJKNPJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKIBMGDGCJI_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PKIBMGDGCJI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 CGHENMOIOKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKIBMGDGCJI_CGHENMOIOKB_OFFSET))(this);
	}

	::System::String* NOEJHIBMPMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKIBMGDGCJI_NOEJHIBMPMA_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKIBMGDGCJI_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 NLDOIGFPPCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKIBMGDGCJI_NLDOIGFPPCM_OFFSET))(this);
	}

	::System::Int32 MAEGMHGHCIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PKIBMGDGCJI_MAEGMHGHCIE_OFFSET))(this);
	}

	::System::String* MBNIKIOKLAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PKIBMGDGCJI_MBNIKIOKLAJ_OFFSET))(this);
	}
};

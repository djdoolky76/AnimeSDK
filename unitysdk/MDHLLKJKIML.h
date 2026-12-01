#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DLIMPMBLBII.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define MDHLLKJKIML_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D52F7B0)
#define MDHLLKJKIML_FDJOFPBLKOK_OFFSET UNITYSDK_OFFSET(0x1D52F3D0)
#define MDHLLKJKIML_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1D52F650)
#define MDHLLKJKIML_GPEHKCDMLHE_OFFSET UNITYSDK_OFFSET(0x1D52F510)
#define MDHLLKJKIML_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D52F7A0)
#define MDHLLKJKIML_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D52F790)
#define MDHLLKJKIML__CTOR_OFFSET UNITYSDK_OFFSET(0x1D52F3C0)

inline static constexpr unsigned int MDHLLKJKIML_TypeDefinitionIndex = 15169;

class MDHLLKJKIML : public ::System::Object
{
public:
	::DLIMPMBLBII PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Int32 LMKMJBAGCCH; // 0x2C
	::System::Int32 CPHPNBNPGKP; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x34
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x35
	::System::Byte FAENICJPIJI; // 0x36

	::System::Void _ctor(::DLIMPMBLBII PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DLIMPMBLBII, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MDHLLKJKIML__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 FDJOFPBLKOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHLLKJKIML_FDJOFPBLKOK_OFFSET))(this);
	}

	::System::Int32 GPEHKCDMLHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHLLKJKIML_GPEHKCDMLHE_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHLLKJKIML_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHLLKJKIML_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MDHLLKJKIML_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDHLLKJKIML_DJOBENINBLG_OFFSET))(this);
	}
};

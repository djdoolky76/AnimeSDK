#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HKEBDHJPACC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define AEPGEADJLNC_CCLACPECMHH_OFFSET UNITYSDK_OFFSET(0x1532E5D0)
#define AEPGEADJLNC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1532E8B0)
#define AEPGEADJLNC_FKMPIGIAIKG_OFFSET UNITYSDK_OFFSET(0x1532E740)
#define AEPGEADJLNC_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1532E9A0)
#define AEPGEADJLNC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1532E730)
#define AEPGEADJLNC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1532E8A0)
#define AEPGEADJLNC__CTOR_OFFSET UNITYSDK_OFFSET(0x1532E5C0)

inline static constexpr unsigned int AEPGEADJLNC_TypeDefinitionIndex = 10387;

class AEPGEADJLNC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::HKEBDHJPACC PCKGGOHFLAO; // 0x18
	::System::Single KGPDMFPAOJP; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x2C
	::System::Single ELNNCBKIBAO; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte FAENICJPIJI; // 0x35
	::System::Byte IBBLKMJBGBE; // 0x36

	::System::Void _ctor(::HKEBDHJPACC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HKEBDHJPACC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + AEPGEADJLNC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Single CCLACPECMHH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AEPGEADJLNC_CCLACPECMHH_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AEPGEADJLNC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single FKMPIGIAIKG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AEPGEADJLNC_FKMPIGIAIKG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AEPGEADJLNC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEPGEADJLNC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEPGEADJLNC_GCBPCEEKCKB_OFFSET))(this);
	}
};

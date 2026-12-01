#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMIICNPPDBI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define LEGFDHBINMA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1BB75090)
#define LEGFDHBINMA_GFFFLIKHHIH_OFFSET UNITYSDK_OFFSET(0x1BB74CC0)
#define LEGFDHBINMA_GFODLNBEKIC_OFFSET UNITYSDK_OFFSET(0x1BB74E00)
#define LEGFDHBINMA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1BB75180)
#define LEGFDHBINMA_ICNAPDCAEIM_OFFSET UNITYSDK_OFFSET(0x1BB75190)
#define LEGFDHBINMA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1BB74F40)
#define LEGFDHBINMA_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x1BB74F50)
#define LEGFDHBINMA_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x1BB752D0)
#define LEGFDHBINMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB74CB0)

inline static constexpr unsigned int LEGFDHBINMA_TypeDefinitionIndex = 17033;

class LEGFDHBINMA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::HMIICNPPDBI PCKGGOHFLAO; // 0x18
	::System::Int32 FEAMCNJJEDL; // 0x28
	::System::Int32 IKKHFBPOGJJ; // 0x2C
	::System::Int32 NNPJBKKAKPG; // 0x30
	::System::Int32 BMILGDAFPLN; // 0x34
	::System::Int32 KHEKFMFIJGO; // 0x38
	::System::Byte IBBLKMJBGBE; // 0x3C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3D
	::System::Byte FAENICJPIJI; // 0x3E

	::System::Void _ctor(::HMIICNPPDBI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HMIICNPPDBI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LEGFDHBINMA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GFFFLIKHHIH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEGFDHBINMA_GFFFLIKHHIH_OFFSET))(this);
	}

	::System::Int32 GFODLNBEKIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEGFDHBINMA_GFODLNBEKIC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEGFDHBINMA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEGFDHBINMA_NEJBIFPNGHM_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEGFDHBINMA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LEGFDHBINMA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 ICNAPDCAEIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEGFDHBINMA_ICNAPDCAEIM_OFFSET))(this);
	}

	::System::Int32 PHLGLDBDAEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEGFDHBINMA_PHLGLDBDAEB_OFFSET))(this);
	}
};

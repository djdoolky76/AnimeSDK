#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPLIMFHHGGP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define PBIKNMLFNNC_AGMNJJACLLN_OFFSET UNITYSDK_OFFSET(0x1D55A6D0)
#define PBIKNMLFNNC_BNIIGCJKIEL_OFFSET UNITYSDK_OFFSET(0x1D55A810)
#define PBIKNMLFNNC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D55AA90)
#define PBIKNMLFNNC_FBJCAEANOBJ_OFFSET UNITYSDK_OFFSET(0x1D55A950)
#define PBIKNMLFNNC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D55A6C0)
#define PBIKNMLFNNC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D55A6B0)
#define PBIKNMLFNNC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D55A6A0)

inline static constexpr unsigned int PBIKNMLFNNC_TypeDefinitionIndex = 10723;

class PBIKNMLFNNC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::DPLIMFHHGGP PCKGGOHFLAO; // 0x18
	::System::Int32 EEMJFEBEBCJ; // 0x28
	::System::Int32 OMHNIJDHKAH; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 CFOHGLPNPKE; // 0x34

	::System::Void _ctor(::DPLIMFHHGGP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DPLIMFHHGGP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + PBIKNMLFNNC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PBIKNMLFNNC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PBIKNMLFNNC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 AGMNJJACLLN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBIKNMLFNNC_AGMNJJACLLN_OFFSET))(this);
	}

	::System::Int32 BNIIGCJKIEL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBIKNMLFNNC_BNIIGCJKIEL_OFFSET))(this);
	}

	::System::Int32 FBJCAEANOBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBIKNMLFNNC_FBJCAEANOBJ_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBIKNMLFNNC_DJOBENINBLG_OFFSET))(this);
	}
};

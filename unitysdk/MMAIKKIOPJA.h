#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIDOGHBALGH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define MMAIKKIOPJA_DFOPCOGDCKG_OFFSET UNITYSDK_OFFSET(0x1E778E80)
#define MMAIKKIOPJA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E778D90)
#define MMAIKKIOPJA_FDJOFPBLKOK_OFFSET UNITYSDK_OFFSET(0x1E778FD0)
#define MMAIKKIOPJA_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1E778C50)
#define MMAIKKIOPJA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E779110)
#define MMAIKKIOPJA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E778FC0)
#define MMAIKKIOPJA__CTOR_OFFSET UNITYSDK_OFFSET(0x1E778C40)

inline static constexpr unsigned int MMAIKKIOPJA_TypeDefinitionIndex = 15237;

class MMAIKKIOPJA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::MIDOGHBALGH PCKGGOHFLAO; // 0x18
	::System::Int32 LMKMJBAGCCH; // 0x28
	::System::Int32 MKBOALJNGDB; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 ABHHPLOBPGH; // 0x34

	::System::Void _ctor(::MIDOGHBALGH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MIDOGHBALGH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MMAIKKIOPJA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAIKKIOPJA_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAIKKIOPJA_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 DFOPCOGDCKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAIKKIOPJA_DFOPCOGDCKG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAIKKIOPJA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 FDJOFPBLKOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAIKKIOPJA_FDJOFPBLKOK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MMAIKKIOPJA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLBHAKJONKA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define NJNEPEDPEAN_CIEPBHLEPHB_OFFSET UNITYSDK_OFFSET(0x1D7FB8F0)
#define NJNEPEDPEAN_CLMAMGGJDBH_OFFSET UNITYSDK_OFFSET(0x1D7FBDB0)
#define NJNEPEDPEAN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D7FBB80)
#define NJNEPEDPEAN_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1D7FBC70)
#define NJNEPEDPEAN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D7FBA30)
#define NJNEPEDPEAN_IBNLNHHOOBK_OFFSET UNITYSDK_OFFSET(0x1D7FBA40)
#define NJNEPEDPEAN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D7FB8E0)
#define NJNEPEDPEAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7FB8D0)

inline static constexpr unsigned int NJNEPEDPEAN_TypeDefinitionIndex = 14944;

class NJNEPEDPEAN : public ::System::Object
{
public:
	::PLBHAKJONKA PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Int32 NOMGLHLIHGK; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Byte FAENICJPIJI; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 OGJOPCHLCDJ; // 0x34
	::System::Int32 NCGJELLBIPC; // 0x38
	::System::Int32 GLBPNMFFBCB; // 0x3C

	::System::Void _ctor(::PLBHAKJONKA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PLBHAKJONKA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NJNEPEDPEAN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NJNEPEDPEAN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 CIEPBHLEPHB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJNEPEDPEAN_CIEPBHLEPHB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NJNEPEDPEAN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 IBNLNHHOOBK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJNEPEDPEAN_IBNLNHHOOBK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJNEPEDPEAN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJNEPEDPEAN_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 CLMAMGGJDBH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJNEPEDPEAN_CLMAMGGJDBH_OFFSET))(this);
	}
};

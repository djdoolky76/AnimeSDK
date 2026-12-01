#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKHOGEOBLFA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define MGFJFAOBMLK_CJLACDEBCPL_OFFSET UNITYSDK_OFFSET(0x1E0BEBD0)
#define MGFJFAOBMLK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E0BE990)
#define MGFJFAOBMLK_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1E0BE710)
#define MGFJFAOBMLK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E0BEBC0)
#define MGFJFAOBMLK_HLNPLIAPCFO_OFFSET UNITYSDK_OFFSET(0x1E0BEA80)
#define MGFJFAOBMLK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E0BED10)
#define MGFJFAOBMLK_PCMDAJCDOIO_OFFSET UNITYSDK_OFFSET(0x1E0BE850)
#define MGFJFAOBMLK__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0BE700)

inline static constexpr unsigned int MGFJFAOBMLK_TypeDefinitionIndex = 15045;

class MGFJFAOBMLK : public ::System::Object
{
public:
	::CKHOGEOBLFA PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 JKHCAKNOBCL; // 0x28
	::System::Int32 PHAAOGMKGOB; // 0x2C
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 IEDHKGBDNCP; // 0x34
	::System::Int32 MKBOALJNGDB; // 0x38

	::System::Void _ctor(::CKHOGEOBLFA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CKHOGEOBLFA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MGFJFAOBMLK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGFJFAOBMLK_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 PCMDAJCDOIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGFJFAOBMLK_PCMDAJCDOIO_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGFJFAOBMLK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 HLNPLIAPCFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGFJFAOBMLK_HLNPLIAPCFO_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MGFJFAOBMLK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 CJLACDEBCPL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGFJFAOBMLK_CJLACDEBCPL_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MGFJFAOBMLK_LHFANFEPJHL_OFFSET))(this);
	}
};

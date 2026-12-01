#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNJGMGJNLLC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define CHLOBHONGAA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1689A130)
#define CHLOBHONGAA_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x16899D70)
#define CHLOBHONGAA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16899D50)
#define CHLOBHONGAA_LEGCLNOFDBB_OFFSET UNITYSDK_OFFSET(0x16899EB0)
#define CHLOBHONGAA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16899D60)
#define CHLOBHONGAA_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x16899FF0)
#define CHLOBHONGAA__CTOR_OFFSET UNITYSDK_OFFSET(0x16899D40)

inline static constexpr unsigned int CHLOBHONGAA_TypeDefinitionIndex = 10649;

class CHLOBHONGAA : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::GNJGMGJNLLC PCKGGOHFLAO; // 0x18
	::System::Int32 LCOKNIDIJFE; // 0x28
	::System::Int32 PBKOLLIKKGG; // 0x2C
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32
	::System::Byte _padding0[0x1];
	::System::Int32 GPDPFCKIBLB; // 0x34
	::System::Int32 MKBOALJNGDB; // 0x38

	::System::Void _ctor(::GNJGMGJNLLC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GNJGMGJNLLC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + CHLOBHONGAA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHLOBHONGAA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHLOBHONGAA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHLOBHONGAA_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 LEGCLNOFDBB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHLOBHONGAA_LEGCLNOFDBB_OFFSET))(this);
	}

	::System::Int32 LKPKJCJHEIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CHLOBHONGAA_LKPKJCJHEIL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHLOBHONGAA_DJOBENINBLG_OFFSET))(this);
	}
};

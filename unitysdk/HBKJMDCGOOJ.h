#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFCGKJKHJFP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define HBKJMDCGOOJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1494C420)
#define HBKJMDCGOOJ_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x1494C180)
#define HBKJMDCGOOJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1494C2C0)
#define HBKJMDCGOOJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1494C410)
#define HBKJMDCGOOJ_NINHMMDBMIG_OFFSET UNITYSDK_OFFSET(0x1494C2D0)
#define HBKJMDCGOOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1494C170)

inline static constexpr unsigned int HBKJMDCGOOJ_TypeDefinitionIndex = 13411;

class HBKJMDCGOOJ : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::NFCGKJKHJFP PCKGGOHFLAO; // 0x18
	::System::Int32 DLBLKCEAKGO; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Boolean OGGBMJDEHMJ; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E
	::System::Byte FAENICJPIJI; // 0x2F
	::System::Int32 MKBOALJNGDB; // 0x30

	::System::Void _ctor(::NFCGKJKHJFP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NFCGKJKHJFP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + HBKJMDCGOOJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBKJMDCGOOJ_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HBKJMDCGOOJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 NINHMMDBMIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HBKJMDCGOOJ_NINHMMDBMIG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HBKJMDCGOOJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBKJMDCGOOJ_DJOBENINBLG_OFFSET))(this);
	}
};

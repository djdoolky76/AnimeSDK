#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LPJEFFHINMC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define EIHGFKINOJB_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x193573C0)
#define EIHGFKINOJB_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x193575F0)
#define EIHGFKINOJB_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x193573B0)
#define EIHGFKINOJB_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x19357870)
#define EIHGFKINOJB_MDMPIAPNHAC_OFFSET UNITYSDK_OFFSET(0x193574B0)
#define EIHGFKINOJB_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x19357730)
#define EIHGFKINOJB__CTOR_OFFSET UNITYSDK_OFFSET(0x193573A0)

inline static constexpr unsigned int EIHGFKINOJB_TypeDefinitionIndex = 9673;

class EIHGFKINOJB : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::LPJEFFHINMC PCKGGOHFLAO; // 0x18
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Byte FAENICJPIJI; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E
	::System::Byte _padding0[0x1];
	::System::Int32 AOMIAOLIHLK; // 0x30
	::System::Int32 APKGFMFIOAC; // 0x34

	::System::Void _ctor(::LPJEFFHINMC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LPJEFFHINMC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EIHGFKINOJB__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EIHGFKINOJB_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHGFKINOJB_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 MDMPIAPNHAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHGFKINOJB_MDMPIAPNHAC_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHGFKINOJB_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHGFKINOJB_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHGFKINOJB_LHFANFEPJHL_OFFSET))(this);
	}
};

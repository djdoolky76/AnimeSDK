#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KBOGDLFKPOI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define NFPCDBBLBBH_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18C513D0)
#define NFPCDBBLBBH_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x18C51280)
#define NFPCDBBLBBH_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18C51270)
#define NFPCDBBLBBH_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18C513C0)
#define NFPCDBBLBBH__CTOR_OFFSET UNITYSDK_OFFSET(0x18C51260)

inline static constexpr unsigned int NFPCDBBLBBH_TypeDefinitionIndex = 13196;

class NFPCDBBLBBH : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::KBOGDLFKPOI PCKGGOHFLAO; // 0x18
	::System::Int32 MKBOALJNGDB; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x2D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2E

	::System::Void _ctor(::KBOGDLFKPOI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KBOGDLFKPOI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NFPCDBBLBBH__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NFPCDBBLBBH_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFPCDBBLBBH_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NFPCDBBLBBH_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFPCDBBLBBH_DJOBENINBLG_OFFSET))(this);
	}
};

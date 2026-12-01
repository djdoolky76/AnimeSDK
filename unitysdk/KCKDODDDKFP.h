#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IOPNKKGGGBG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define KCKDODDDKFP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18C28750)
#define KCKDODDDKFP_GFODLNBEKIC_OFFSET UNITYSDK_OFFSET(0x18C28600)
#define KCKDODDDKFP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18C28840)
#define KCKDODDDKFP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18C28740)
#define KCKDODDDKFP__CTOR_OFFSET UNITYSDK_OFFSET(0x18C285F0)

inline static constexpr unsigned int KCKDODDDKFP_TypeDefinitionIndex = 10398;

class KCKDODDDKFP : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::IOPNKKGGGBG PCKGGOHFLAO; // 0x18
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Byte FAENICJPIJI; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 BMILGDAFPLN; // 0x2C

	::System::Void _ctor(::IOPNKKGGGBG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::IOPNKKGGGBG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KCKDODDDKFP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 GFODLNBEKIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCKDODDDKFP_GFODLNBEKIC_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KCKDODDDKFP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCKDODDDKFP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KCKDODDDKFP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};

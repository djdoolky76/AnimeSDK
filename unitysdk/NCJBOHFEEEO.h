#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LKEPAKDNPLH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define NCJBOHFEEEO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E7AF6F0)
#define NCJBOHFEEEO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E7AF6E0)
#define NCJBOHFEEEO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E7AF6D0)
#define NCJBOHFEEEO_NMBKNDGOCGC_OFFSET UNITYSDK_OFFSET(0x1E7AF7E0)
#define NCJBOHFEEEO__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7AF6C0)

inline static constexpr unsigned int NCJBOHFEEEO_TypeDefinitionIndex = 15775;

class NCJBOHFEEEO : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::LKEPAKDNPLH PCKGGOHFLAO; // 0x18
	::System::Int32 CHDMDJKMPLK; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E

	::System::Void _ctor(::LKEPAKDNPLH PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LKEPAKDNPLH, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + NCJBOHFEEEO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJBOHFEEEO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NCJBOHFEEEO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJBOHFEEEO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 NMBKNDGOCGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJBOHFEEEO_NMBKNDGOCGC_OFFSET))(this);
	}
};

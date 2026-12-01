#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLHGCINNDDK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define MLDPKBENNJM_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1E0C1750)
#define MLDPKBENNJM_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1E0C1600)
#define MLDPKBENNJM_HILKGENHAHH_OFFSET UNITYSDK_OFFSET(0x1E0C1610)
#define MLDPKBENNJM_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1E0C1840)
#define MLDPKBENNJM__CTOR_OFFSET UNITYSDK_OFFSET(0x1E0C15F0)

inline static constexpr unsigned int MLDPKBENNJM_TypeDefinitionIndex = 14216;

class MLDPKBENNJM : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::HLHGCINNDDK PCKGGOHFLAO; // 0x18
	::System::Int32 NNAHHEJEMBD; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E

	::System::Void _ctor(::HLHGCINNDDK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HLHGCINNDDK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + MLDPKBENNJM__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MLDPKBENNJM_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 HILKGENHAHH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDPKBENNJM_HILKGENHAHH_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDPKBENNJM_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MLDPKBENNJM_LHFANFEPJHL_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMKPOKEMDMA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define OOFOCFILDBP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D80CB40)
#define OOFOCFILDBP_ECHKJGODLPH_OFFSET UNITYSDK_OFFSET(0x1D80CFD0)
#define OOFOCFILDBP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D80CC30)
#define OOFOCFILDBP_IHDHJKIAHHM_OFFSET UNITYSDK_OFFSET(0x1D80CD80)
#define OOFOCFILDBP_JNLCDNBIIFM_OFFSET UNITYSDK_OFFSET(0x1D80CE90)
#define OOFOCFILDBP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D80D0E0)
#define OOFOCFILDBP_MDPGGICMFIL_OFFSET UNITYSDK_OFFSET(0x1D80CC40)
#define OOFOCFILDBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D80CB30)

inline static constexpr unsigned int OOFOCFILDBP_TypeDefinitionIndex = 15931;

class OOFOCFILDBP : public ::System::Object
{
public:
	::System::String* GADFGBLLAEA; // 0x10
	::System::String* KADKAEIKOKF; // 0x18
	::BMKPOKEMDMA PCKGGOHFLAO; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* MFLACANDFFP; // 0x38
	::System::Int32 KMCKHKLGLNN; // 0x40
	::System::Int32 LJMGCJNIMGG; // 0x44
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x48
	::System::Byte IBBLKMJBGBE; // 0x49
	::System::Byte FAENICJPIJI; // 0x4A

	::System::Void _ctor(::BMKPOKEMDMA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BMKPOKEMDMA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + OOFOCFILDBP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFOCFILDBP_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OOFOCFILDBP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 MDPGGICMFIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFOCFILDBP_MDPGGICMFIL_OFFSET))(this);
	}

	::System::String* IHDHJKIAHHM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFOCFILDBP_IHDHJKIAHHM_OFFSET))(this);
	}

	::System::Int32 JNLCDNBIIFM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFOCFILDBP_JNLCDNBIIFM_OFFSET))(this);
	}

	::System::String* ECHKJGODLPH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFOCFILDBP_ECHKJGODLPH_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFOCFILDBP_LHFANFEPJHL_OFFSET))(this);
	}
};

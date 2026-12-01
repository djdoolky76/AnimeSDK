#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEEGAAKDGMP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define GLPHDCEMIIK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x188ED990)
#define GLPHDCEMIIK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x188ED980)
#define GLPHDCEMIIK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x188EDA80)
#define GLPHDCEMIIK_MKNGJELJEON_OFFSET UNITYSDK_OFFSET(0x188EDA90)
#define GLPHDCEMIIK__CTOR_OFFSET UNITYSDK_OFFSET(0x188ED970)

inline static constexpr unsigned int GLPHDCEMIIK_TypeDefinitionIndex = 13262;

class GLPHDCEMIIK : public ::System::Object
{
public:
	::BEEGAAKDGMP PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 MDIKFMDPPIC; // 0x28
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2C
	::System::Byte IBBLKMJBGBE; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E

	::System::Void _ctor(::BEEGAAKDGMP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BEEGAAKDGMP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GLPHDCEMIIK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GLPHDCEMIIK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPHDCEMIIK_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPHDCEMIIK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 MKNGJELJEON()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLPHDCEMIIK_MKNGJELJEON_OFFSET))(this);
	}
};

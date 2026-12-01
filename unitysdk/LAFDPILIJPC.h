#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NACGGBDHLHK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define LAFDPILIJPC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x158CF390)
#define LAFDPILIJPC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x158CF0F0)
#define LAFDPILIJPC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x158CF240)
#define LAFDPILIJPC_LOIOFKGNLKG_OFFSET UNITYSDK_OFFSET(0x158CF100)
#define LAFDPILIJPC_MNDPMHGEEKC_OFFSET UNITYSDK_OFFSET(0x158CF480)
#define LAFDPILIJPC_NHKJIFNIDJD_OFFSET UNITYSDK_OFFSET(0x158CF250)
#define LAFDPILIJPC__CTOR_OFFSET UNITYSDK_OFFSET(0x158CF0E0)

inline static constexpr unsigned int LAFDPILIJPC_TypeDefinitionIndex = 15848;

class LAFDPILIJPC : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::NACGGBDHLHK PCKGGOHFLAO; // 0x18
	::System::Byte FAENICJPIJI; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 JBKJILEOADC; // 0x2C
	::System::Int32 CCGMIDLGDME; // 0x30
	::System::Int32 NJJAKAICHDG; // 0x34

	::System::Void _ctor(::NACGGBDHLHK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NACGGBDHLHK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LAFDPILIJPC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LAFDPILIJPC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LOIOFKGNLKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFDPILIJPC_LOIOFKGNLKG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFDPILIJPC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 NHKJIFNIDJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFDPILIJPC_NHKJIFNIDJD_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFDPILIJPC_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 MNDPMHGEEKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAFDPILIJPC_MNDPMHGEEKC_OFFSET))(this);
	}
};

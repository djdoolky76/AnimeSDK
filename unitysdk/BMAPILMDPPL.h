#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LPHEDIOALDN.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define BMAPILMDPPL_CGHENMOIOKB_OFFSET UNITYSDK_OFFSET(0x15343D40)
#define BMAPILMDPPL_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x15343E90)
#define BMAPILMDPPL_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x15343D30)
#define BMAPILMDPPL_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x15343E80)
#define BMAPILMDPPL__CTOR_OFFSET UNITYSDK_OFFSET(0x15343D20)

inline static constexpr unsigned int BMAPILMDPPL_TypeDefinitionIndex = 12897;

class BMAPILMDPPL : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::LPHEDIOALDN PCKGGOHFLAO; // 0x18
	::System::Int32 BHGLINJPAID; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E

	::System::Void _ctor(::LPHEDIOALDN PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::LPHEDIOALDN, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BMAPILMDPPL__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BMAPILMDPPL_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 CGHENMOIOKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BMAPILMDPPL_CGHENMOIOKB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMAPILMDPPL_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMAPILMDPPL_DJOBENINBLG_OFFSET))(this);
	}
};

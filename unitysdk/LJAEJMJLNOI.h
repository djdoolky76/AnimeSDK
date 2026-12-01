#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JEODFLMCGPG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define LJAEJMJLNOI_CBEINBCMDEE_OFFSET UNITYSDK_OFFSET(0x1D528410)
#define LJAEJMJLNOI_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1D528560)
#define LJAEJMJLNOI_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1D528550)
#define LJAEJMJLNOI_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1D528400)
#define LJAEJMJLNOI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D5283F0)

inline static constexpr unsigned int LJAEJMJLNOI_TypeDefinitionIndex = 11639;

class LJAEJMJLNOI : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::JEODFLMCGPG PCKGGOHFLAO; // 0x18
	::System::Int32 GEHBGBOLNDP; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E

	::System::Void _ctor(::JEODFLMCGPG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::JEODFLMCGPG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LJAEJMJLNOI__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAEJMJLNOI_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Int32 CBEINBCMDEE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAEJMJLNOI_CBEINBCMDEE_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LJAEJMJLNOI_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJAEJMJLNOI_DJOBENINBLG_OFFSET))(this);
	}
};

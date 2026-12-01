#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CIJGBOFHEDK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define ALNCHJGOELG_BDNJLOMKEMH_OFFSET UNITYSDK_OFFSET(0x1499ED00)
#define ALNCHJGOELG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1499EC00)
#define ALNCHJGOELG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1499ECF0)
#define ALNCHJGOELG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1499EE40)
#define ALNCHJGOELG__CTOR_OFFSET UNITYSDK_OFFSET(0x1499EBF0)

inline static constexpr unsigned int ALNCHJGOELG_TypeDefinitionIndex = 16709;

class ALNCHJGOELG : public ::System::Object
{
public:
	::CIJGBOFHEDK PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::Int32 LNGEMHDDDLB; // 0x28
	::System::Byte FAENICJPIJI; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte IBBLKMJBGBE; // 0x2E

	::System::Void _ctor(::CIJGBOFHEDK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CIJGBOFHEDK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ALNCHJGOELG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNCHJGOELG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ALNCHJGOELG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 BDNJLOMKEMH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNCHJGOELG_BDNJLOMKEMH_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ALNCHJGOELG_LHFANFEPJHL_OFFSET))(this);
	}
};

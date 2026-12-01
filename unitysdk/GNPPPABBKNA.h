#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MBEJEDDNLOH.h"
#include "unitysdk/MKDDOOMABCE.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define GNPPPABBKNA_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x163598A0)
#define GNPPPABBKNA_EBKIOBMNOHC_OFFSET UNITYSDK_OFFSET(0x16359680)
#define GNPPPABBKNA_GOOHPMHLDEM_OFFSET UNITYSDK_OFFSET(0x16359BB0)
#define GNPPPABBKNA_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16359670)
#define GNPPPABBKNA_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16359660)
#define GNPPPABBKNA_NAOLKLPEOPB_OFFSET UNITYSDK_OFFSET(0x16359990)
#define GNPPPABBKNA__CTOR_OFFSET UNITYSDK_OFFSET(0x16359650)

inline static constexpr unsigned int GNPPPABBKNA_TypeDefinitionIndex = 14936;

class GNPPPABBKNA : public ::System::Object
{
public:
	::MKDDOOMABCE PCKGGOHFLAO; // 0x10
	::System::Nullable_1<::MBEJEDDNLOH> ABBFOEEIEFL; // 0x20
	::System::Byte _padding0[0x10];
	::System::Nullable_1<::MBEJEDDNLOH> PECDFANFLDD; // 0x38
	::System::Byte _padding1[0x10];
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x50
	::System::Nullable_1<::MBEJEDDNLOH> PCOCHNLNMJF; // 0x58
	::System::Byte _padding2[0x10];
	::System::Byte FAENICJPIJI; // 0x70
	::System::Byte IBBLKMJBGBE; // 0x71
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x72

	::System::Void _ctor(::MKDDOOMABCE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MKDDOOMABCE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GNPPPABBKNA__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPPPABBKNA_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GNPPPABBKNA_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::MBEJEDDNLOH EBKIOBMNOHC()
	{
		return ((::MBEJEDDNLOH(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPPPABBKNA_EBKIOBMNOHC_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPPPABBKNA_DJOBENINBLG_OFFSET))(this);
	}

	::MBEJEDDNLOH NAOLKLPEOPB()
	{
		return ((::MBEJEDDNLOH(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPPPABBKNA_NAOLKLPEOPB_OFFSET))(this);
	}

	::MBEJEDDNLOH GOOHPMHLDEM()
	{
		return ((::MBEJEDDNLOH(*)(::PVOID))((::PBYTE)hIl2Cpp + GNPPPABBKNA_GOOHPMHLDEM_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FDPDKFFBHBK.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define KGBGEONJNOE_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x17717500)
#define KGBGEONJNOE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x177173F0)
#define KGBGEONJNOE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x177174F0)
#define KGBGEONJNOE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x177174E0)
#define KGBGEONJNOE__CTOR_OFFSET UNITYSDK_OFFSET(0x177173E0)

inline static constexpr unsigned int KGBGEONJNOE_TypeDefinitionIndex = 11170;

class KGBGEONJNOE : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::FDPDKFFBHBK PCKGGOHFLAO; // 0x18
	::System::Byte IBBLKMJBGBE; // 0x28
	::System::Byte FAENICJPIJI; // 0x29
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2A
	::System::Byte _padding0[0x1];
	::System::Int32 JGGEEEMKPLC; // 0x2C

	::System::Void _ctor(::FDPDKFFBHBK PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FDPDKFFBHBK, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KGBGEONJNOE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGBGEONJNOE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KGBGEONJNOE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KGBGEONJNOE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGBGEONJNOE_DCPBKDONDPA_OFFSET))(this);
	}
};

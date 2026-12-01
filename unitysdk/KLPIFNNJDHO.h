#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GAIKGPEFDDA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KLPIFNNJDHO_DFABEMMNCKB_OFFSET UNITYSDK_OFFSET(0x1BB6EF30)
#define KLPIFNNJDHO_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1BB6EE30)
#define KLPIFNNJDHO_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1BB6F040)
#define KLPIFNNJDHO_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1BB6EF20)
#define KLPIFNNJDHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB6EE20)

inline static constexpr unsigned int KLPIFNNJDHO_TypeDefinitionIndex = 14691;

class KLPIFNNJDHO : public ::System::Object
{
public:
	::GAIKGPEFDDA PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* ALBIHCPDGBG; // 0x28
	::System::Byte FAENICJPIJI; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x31
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x32

	::System::Void _ctor(::GAIKGPEFDDA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GAIKGPEFDDA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KLPIFNNJDHO__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLPIFNNJDHO_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KLPIFNNJDHO_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* DFABEMMNCKB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLPIFNNJDHO_DFABEMMNCKB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KLPIFNNJDHO_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};

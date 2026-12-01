#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGPBDBENLMC.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;

#define EOLENPDDMDD_ABJIOJGLLLK_OFFSET UNITYSDK_OFFSET(0x16DE2740)
#define EOLENPDDMDD_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x16DE2650)
#define EOLENPDDMDD_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x16DE2880)
#define EOLENPDDMDD_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x16DE2640)
#define EOLENPDDMDD__CTOR_OFFSET UNITYSDK_OFFSET(0x16DE2630)

inline static constexpr unsigned int EOLENPDDMDD_TypeDefinitionIndex = 9647;

class EOLENPDDMDD : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::EGPBDBENLMC PCKGGOHFLAO; // 0x18
	::System::Int32 OKBMLNAHAHD; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x2C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x2D
	::System::Byte FAENICJPIJI; // 0x2E

	::System::Void _ctor(::EGPBDBENLMC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EGPBDBENLMC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + EOLENPDDMDD__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLENPDDMDD_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLENPDDMDD_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 ABJIOJGLLLK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOLENPDDMDD_ABJIOJGLLLK_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EOLENPDDMDD_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};

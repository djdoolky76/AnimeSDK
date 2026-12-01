#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BHLCPIMJBHJ;
class DEEBKGGBPBD;

#define ALCAIACHGPO_EIHHGCGIKOH_JMBINKBHJNL_OFFSET UNITYSDK_OFFSET(0x1651E830)
#define ALCAIACHGPO_EIHHGCGIKOH_MLMCEGJCAKG_OFFSET UNITYSDK_OFFSET(0x1651E7F0)
#define ALCAIACHGPO_EIHHGCGIKOH__CTOR_OFFSET UNITYSDK_OFFSET(0x1651E7E0)

inline static constexpr unsigned int ALCAIACHGPO_EIHHGCGIKOH_TypeDefinitionIndex = 47530;

class ALCAIACHGPO_EIHHGCGIKOH : public ::System::Object
{
public:
	::BHLCPIMJBHJ* HFPALBLPPOO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALCAIACHGPO_EIHHGCGIKOH__CTOR_OFFSET))(this);
	}

	::System::Boolean MLMCEGJCAKG(::DEEBKGGBPBD* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::DEEBKGGBPBD*))((::PBYTE)hIl2Cpp + ALCAIACHGPO_EIHHGCGIKOH_MLMCEGJCAKG_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Void JMBINKBHJNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALCAIACHGPO_EIHHGCGIKOH_JMBINKBHJNL_OFFSET))(this);
	}
};

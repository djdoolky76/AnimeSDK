#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OBDIALPFCCE.h"

#define PKMCCOFECFA_DILCBNPGMDD_OFFSET UNITYSDK_OFFSET(0x195AAC80)
#define PKMCCOFECFA_NIJBGBIHJII_OFFSET UNITYSDK_OFFSET(0x195AAD00)
#define PKMCCOFECFA__CTOR_OFFSET UNITYSDK_OFFSET(0x195AABF0)

inline static constexpr unsigned int PKMCCOFECFA_TypeDefinitionIndex = 51077;

class PKMCCOFECFA : public ::OBDIALPFCCE
{
public:
	::System::Void _ctor(::System::Int32 IGDADEKCFMG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKMCCOFECFA__CTOR_OFFSET))(this, IGDADEKCFMG);
	}

	::System::Void DILCBNPGMDD(::System::Int32 BMMHLONABNJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKMCCOFECFA_DILCBNPGMDD_OFFSET))(this, BMMHLONABNJ);
	}

	::System::Void NIJBGBIHJII(::System::Int32 JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PKMCCOFECFA_NIJBGBIHJII_OFFSET))(this, JHCNJMPAMGC);
	}
};

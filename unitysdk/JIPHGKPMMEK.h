#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KLAALPHACFG.h"
#include "unitysdk/KLAALPHACFG_EGMLPMHKKNO.h"

namespace MoleMole { class UIHollowMainPageContext; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JIPHGKPMMEK_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x1C921DE0)
#define JIPHGKPMMEK_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x1C921D20)
#define JIPHGKPMMEK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C921DD0)
#define JIPHGKPMMEK_IJJJJDAOEAE_OFFSET UNITYSDK_OFFSET(0x1C921CC0)
#define JIPHGKPMMEK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C921CD0)
#define JIPHGKPMMEK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C921D70)

inline static constexpr unsigned int JIPHGKPMMEK_TypeDefinitionIndex = 63076;

class JIPHGKPMMEK : public ::KLAALPHACFG
{
public:
	::MoleMole::UIHollowMainPageContext* PCNINNHLOOP; // 0x90
	::System::Collections::Generic::HashSet_1<::System::UInt64>* PCJEPNEOEEG; // 0x98
	::System::Int32 MJFDLAAHLJD; // 0xA0
	::System::Int32 JICMJOMNDFE; // 0xA4
	::System::Boolean CLJJIKNMEMN; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIPHGKPMMEK__CTOR_OFFSET))(this);
	}

	::KLAALPHACFG_EGMLPMHKKNO IJJJJDAOEAE()
	{
		return ((::KLAALPHACFG_EGMLPMHKKNO(*)(::PVOID))((::PBYTE)hIl2Cpp + JIPHGKPMMEK_IJJJJDAOEAE_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIPHGKPMMEK_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIPHGKPMMEK_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIPHGKPMMEK_HLFIANNEPJE_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIPHGKPMMEK_DGOPHPDMBAJ_OFFSET))(this);
	}
};

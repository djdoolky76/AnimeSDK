#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace MoleMole::GalGame { class MainCityChatSetExitChatTransitionNode; }

#define PEBPPHCNKPP_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x1C5F08E0)
#define PEBPPHCNKPP_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1C5F0780)
#define PEBPPHCNKPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5F0700)

inline static constexpr unsigned int PEBPPHCNKPP_TypeDefinitionIndex = 40989;

class PEBPPHCNKPP : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatSetExitChatTransitionNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + PEBPPHCNKPP__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + PEBPPHCNKPP_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + PEBPPHCNKPP_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

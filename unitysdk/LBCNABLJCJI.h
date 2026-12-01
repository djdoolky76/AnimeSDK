#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace MoleMole::GalGame { class MainCityGraphNode; }

#define LBCNABLJCJI_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x135DC820)
#define LBCNABLJCJI_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x135DC550)
#define LBCNABLJCJI__CTOR_OFFSET UNITYSDK_OFFSET(0x135DC4D0)

inline static constexpr unsigned int LBCNABLJCJI_TypeDefinitionIndex = 86252;

class LBCNABLJCJI : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityGraphNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + LBCNABLJCJI__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + LBCNABLJCJI_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + LBCNABLJCJI_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

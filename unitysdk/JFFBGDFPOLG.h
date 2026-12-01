#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityAttractorEnableNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define JFFBGDFPOLG_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x1A08F2F0)
#define JFFBGDFPOLG_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1A08F100)
#define JFFBGDFPOLG__CTOR_OFFSET UNITYSDK_OFFSET(0x1A08F080)

inline static constexpr unsigned int JFFBGDFPOLG_TypeDefinitionIndex = 73860;

class JFFBGDFPOLG : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityAttractorEnableNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + JFFBGDFPOLG__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + JFFBGDFPOLG_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + JFFBGDFPOLG_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

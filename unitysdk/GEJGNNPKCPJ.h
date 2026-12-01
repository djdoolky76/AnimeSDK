#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityAttractorUseNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define GEJGNNPKCPJ_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x16833770)
#define GEJGNNPKCPJ_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x168335B0)
#define GEJGNNPKCPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16833530)

inline static constexpr unsigned int GEJGNNPKCPJ_TypeDefinitionIndex = 46354;

class GEJGNNPKCPJ : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityAttractorUseNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + GEJGNNPKCPJ__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + GEJGNNPKCPJ_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + GEJGNNPKCPJ_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNNFMGEOEMP.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace MoleMole::GalGame { class MainCityChatTransitionPlayNarratorScreenNode; }

#define OIEJBEEGDGE_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x116B4790)
#define OIEJBEEGDGE_GPHFPACEGOO_OFFSET UNITYSDK_OFFSET(0x116B4820)
#define OIEJBEEGDGE_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x116B45E0)
#define OIEJBEEGDGE_JAMNMMFEIPG_OFFSET UNITYSDK_OFFSET(0x116B45A0)
#define OIEJBEEGDGE__CTOR_OFFSET UNITYSDK_OFFSET(0x116B4520)

inline static constexpr unsigned int OIEJBEEGDGE_TypeDefinitionIndex = 56429;

class OIEJBEEGDGE : public ::BNNFMGEOEMP
{
public:
	::MoleMole::GalGame::MainCityChatTransitionPlayNarratorScreenNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + OIEJBEEGDGE__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Boolean JAMNMMFEIPG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OIEJBEEGDGE_JAMNMMFEIPG_OFFSET))(this);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + OIEJBEEGDGE_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + OIEJBEEGDGE_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean GPHFPACEGOO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OIEJBEEGDGE_GPHFPACEGOO_OFFSET))(this);
	}
};

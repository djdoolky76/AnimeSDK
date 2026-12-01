#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace MoleMole::GalGame { class MainCitySoundActionNode; }

#define JDFNLAMIODG_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x163B0B80)
#define JDFNLAMIODG_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x163B0950)
#define JDFNLAMIODG__CTOR_OFFSET UNITYSDK_OFFSET(0x163B08D0)

inline static constexpr unsigned int JDFNLAMIODG_TypeDefinitionIndex = 60083;

class JDFNLAMIODG : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCitySoundActionNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + JDFNLAMIODG__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + JDFNLAMIODG_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + JDFNLAMIODG_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

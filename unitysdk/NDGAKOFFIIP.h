#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNNFMGEOEMP.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace MoleMole::GalGame { class MainCityChatTransitionStartNode; }

#define NDGAKOFFIIP_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x16EFB850)
#define NDGAKOFFIIP_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x16EFB4D0)
#define NDGAKOFFIIP__CTOR_OFFSET UNITYSDK_OFFSET(0x16EFB450)

inline static constexpr unsigned int NDGAKOFFIIP_TypeDefinitionIndex = 84099;

class NDGAKOFFIIP : public ::BNNFMGEOEMP
{
public:
	::MoleMole::GalGame::MainCityChatTransitionStartNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + NDGAKOFFIIP__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + NDGAKOFFIIP_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + NDGAKOFFIIP_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

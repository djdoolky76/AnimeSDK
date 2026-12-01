#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace MoleMole::GalGame { class MainCityChatQuestRecommendNode; }

#define EJPJCMIAEAG_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x156B42E0)
#define EJPJCMIAEAG_DLBDKJIEIIM_OFFSET UNITYSDK_OFFSET(0x156B4380)
#define EJPJCMIAEAG_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x156B4270)
#define EJPJCMIAEAG_NMMDOFAIEPG_OFFSET UNITYSDK_OFFSET(0x156B4370)
#define EJPJCMIAEAG__CTOR_OFFSET UNITYSDK_OFFSET(0x156B41F0)

inline static constexpr unsigned int EJPJCMIAEAG_TypeDefinitionIndex = 81648;

class EJPJCMIAEAG : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatQuestRecommendNode* _HBABOGKMOAB_k__BackingField; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + EJPJCMIAEAG__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + EJPJCMIAEAG_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + EJPJCMIAEAG_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NMMDOFAIEPG(::MoleMole::GalGame::MainCityChatQuestRecommendNode* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatQuestRecommendNode*))((::PBYTE)hIl2Cpp + EJPJCMIAEAG_NMMDOFAIEPG_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::GalGame::MainCityChatQuestRecommendNode* DLBDKJIEIIM()
	{
		return ((::MoleMole::GalGame::MainCityChatQuestRecommendNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJPJCMIAEAG_DLBDKJIEIIM_OFFSET))(this);
	}
};

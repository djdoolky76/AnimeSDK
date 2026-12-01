#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatConditionNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define PFHLDDHNELB_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x1CACBD20)
#define PFHLDDHNELB_DLBDKJIEIIM_OFFSET UNITYSDK_OFFSET(0x1CACBD10)
#define PFHLDDHNELB_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1CACBC50)
#define PFHLDDHNELB_NMMDOFAIEPG_OFFSET UNITYSDK_OFFSET(0x1CACBDB0)
#define PFHLDDHNELB__CTOR_OFFSET UNITYSDK_OFFSET(0x1CACBBD0)

inline static constexpr unsigned int PFHLDDHNELB_TypeDefinitionIndex = 60779;

class PFHLDDHNELB : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatConditionNode* _HBABOGKMOAB_k__BackingField; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + PFHLDDHNELB__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + PFHLDDHNELB_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::MoleMole::GalGame::MainCityChatConditionNode* DLBDKJIEIIM()
	{
		return ((::MoleMole::GalGame::MainCityChatConditionNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PFHLDDHNELB_DLBDKJIEIIM_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + PFHLDDHNELB_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NMMDOFAIEPG(::MoleMole::GalGame::MainCityChatConditionNode* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatConditionNode*))((::PBYTE)hIl2Cpp + PFHLDDHNELB_NMMDOFAIEPG_OFFSET))(this, HNKPIJBBEMN);
	}
};

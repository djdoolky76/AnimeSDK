#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatEditorLiveHouseFansUpNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define JCIPJEAMJHB_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x18EF20C0)
#define JCIPJEAMJHB_DLBDKJIEIIM_OFFSET UNITYSDK_OFFSET(0x18EF2150)
#define JCIPJEAMJHB_EGCPIBDICED_OFFSET UNITYSDK_OFFSET(0x18EF2010)
#define JCIPJEAMJHB_FMNKFIAJGNN_OFFSET UNITYSDK_OFFSET(0x18EF1EF0)
#define JCIPJEAMJHB_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x18EF1A70)
#define JCIPJEAMJHB_NMMDOFAIEPG_OFFSET UNITYSDK_OFFSET(0x18EF2000)
#define JCIPJEAMJHB__CTOR_OFFSET UNITYSDK_OFFSET(0x18EF19F0)

inline static constexpr unsigned int JCIPJEAMJHB_TypeDefinitionIndex = 47502;

class JCIPJEAMJHB : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatEditorLiveHouseFansUpNode* _HBABOGKMOAB_k__BackingField; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + JCIPJEAMJHB__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + JCIPJEAMJHB_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void FMNKFIAJGNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCIPJEAMJHB_FMNKFIAJGNN_OFFSET))(this);
	}

	::System::Void NMMDOFAIEPG(::MoleMole::GalGame::MainCityChatEditorLiveHouseFansUpNode* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatEditorLiveHouseFansUpNode*))((::PBYTE)hIl2Cpp + JCIPJEAMJHB_NMMDOFAIEPG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void EGCPIBDICED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCIPJEAMJHB_EGCPIBDICED_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + JCIPJEAMJHB_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::GalGame::MainCityChatEditorLiveHouseFansUpNode* DLBDKJIEIIM()
	{
		return ((::MoleMole::GalGame::MainCityChatEditorLiveHouseFansUpNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + JCIPJEAMJHB_DLBDKJIEIIM_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatJumpChapterNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define GFIAOOPAGGK_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x13B8A140)
#define GFIAOOPAGGK_DLBDKJIEIIM_OFFSET UNITYSDK_OFFSET(0x13B8A1D0)
#define GFIAOOPAGGK_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x13B89FA0)
#define GFIAOOPAGGK_KFMAEAKCCMM_OFFSET UNITYSDK_OFFSET(0x13B8A060)
#define GFIAOOPAGGK_NMMDOFAIEPG_OFFSET UNITYSDK_OFFSET(0x13B8A0A0)
#define GFIAOOPAGGK_PEHHMBKLOJF_OFFSET UNITYSDK_OFFSET(0x13B8A0B0)
#define GFIAOOPAGGK__CTOR_OFFSET UNITYSDK_OFFSET(0x13B89F20)

inline static constexpr unsigned int GFIAOOPAGGK_TypeDefinitionIndex = 63381;

class GFIAOOPAGGK : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatJumpChapterNode* _HBABOGKMOAB_k__BackingField; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + GFIAOOPAGGK__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + GFIAOOPAGGK_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void KFMAEAKCCMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFIAOOPAGGK_KFMAEAKCCMM_OFFSET))(this);
	}

	::System::Void NMMDOFAIEPG(::MoleMole::GalGame::MainCityChatJumpChapterNode* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatJumpChapterNode*))((::PBYTE)hIl2Cpp + GFIAOOPAGGK_NMMDOFAIEPG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PEHHMBKLOJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFIAOOPAGGK_PEHHMBKLOJF_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + GFIAOOPAGGK_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::GalGame::MainCityChatJumpChapterNode* DLBDKJIEIIM()
	{
		return ((::MoleMole::GalGame::MainCityChatJumpChapterNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFIAOOPAGGK_DLBDKJIEIIM_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayAnimationNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define AKCDMBKNDDK_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x1651C0E0)
#define AKCDMBKNDDK_DLBDKJIEIIM_OFFSET UNITYSDK_OFFSET(0x1651C0D0)
#define AKCDMBKNDDK_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1651BE50)
#define AKCDMBKNDDK_KFMAEAKCCMM_OFFSET UNITYSDK_OFFSET(0x1651C000)
#define AKCDMBKNDDK_NMMDOFAIEPG_OFFSET UNITYSDK_OFFSET(0x1651C170)
#define AKCDMBKNDDK_PEHHMBKLOJF_OFFSET UNITYSDK_OFFSET(0x1651C040)
#define AKCDMBKNDDK__CTOR_OFFSET UNITYSDK_OFFSET(0x1651BDD0)

inline static constexpr unsigned int AKCDMBKNDDK_TypeDefinitionIndex = 65017;

class AKCDMBKNDDK : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatPlayAnimationNode* _HBABOGKMOAB_k__BackingField; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + AKCDMBKNDDK__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + AKCDMBKNDDK_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void KFMAEAKCCMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCDMBKNDDK_KFMAEAKCCMM_OFFSET))(this);
	}

	::System::Void PEHHMBKLOJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCDMBKNDDK_PEHHMBKLOJF_OFFSET))(this);
	}

	::MoleMole::GalGame::MainCityChatPlayAnimationNode* DLBDKJIEIIM()
	{
		return ((::MoleMole::GalGame::MainCityChatPlayAnimationNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKCDMBKNDDK_DLBDKJIEIIM_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + AKCDMBKNDDK_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NMMDOFAIEPG(::MoleMole::GalGame::MainCityChatPlayAnimationNode* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayAnimationNode*))((::PBYTE)hIl2Cpp + AKCDMBKNDDK_NMMDOFAIEPG_OFFSET))(this, HNKPIJBBEMN);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace MoleMole::GalGame { class MainCityChatSetSpecialsNode; }

#define OJIKHMMICEA_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x141548B0)
#define OJIKHMMICEA_DLBDKJIEIIM_OFFSET UNITYSDK_OFFSET(0x14154810)
#define OJIKHMMICEA_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x141546F0)
#define OJIKHMMICEA_KFMAEAKCCMM_OFFSET UNITYSDK_OFFSET(0x141547C0)
#define OJIKHMMICEA_NMMDOFAIEPG_OFFSET UNITYSDK_OFFSET(0x14154800)
#define OJIKHMMICEA_PEHHMBKLOJF_OFFSET UNITYSDK_OFFSET(0x14154820)
#define OJIKHMMICEA__CTOR_OFFSET UNITYSDK_OFFSET(0x14154670)

inline static constexpr unsigned int OJIKHMMICEA_TypeDefinitionIndex = 59828;

class OJIKHMMICEA : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatSetSpecialsNode* _HBABOGKMOAB_k__BackingField; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + OJIKHMMICEA__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + OJIKHMMICEA_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void KFMAEAKCCMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIKHMMICEA_KFMAEAKCCMM_OFFSET))(this);
	}

	::System::Void NMMDOFAIEPG(::MoleMole::GalGame::MainCityChatSetSpecialsNode* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatSetSpecialsNode*))((::PBYTE)hIl2Cpp + OJIKHMMICEA_NMMDOFAIEPG_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::GalGame::MainCityChatSetSpecialsNode* DLBDKJIEIIM()
	{
		return ((::MoleMole::GalGame::MainCityChatSetSpecialsNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIKHMMICEA_DLBDKJIEIIM_OFFSET))(this);
	}

	::System::Void PEHHMBKLOJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJIKHMMICEA_PEHHMBKLOJF_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + OJIKHMMICEA_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

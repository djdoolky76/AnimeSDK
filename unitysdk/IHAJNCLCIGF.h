#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace MoleMole::GalGame { class MainCityChatShowUIGeneralIntimacyUpNode; }

#define IHAJNCLCIGF_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x166C71A0)
#define IHAJNCLCIGF_DLBDKJIEIIM_OFFSET UNITYSDK_OFFSET(0x166C7190)
#define IHAJNCLCIGF_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x166C7020)
#define IHAJNCLCIGF_NMMDOFAIEPG_OFFSET UNITYSDK_OFFSET(0x166C7230)
#define IHAJNCLCIGF__CTOR_OFFSET UNITYSDK_OFFSET(0x166C6FA0)

inline static constexpr unsigned int IHAJNCLCIGF_TypeDefinitionIndex = 65516;

class IHAJNCLCIGF : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatShowUIGeneralIntimacyUpNode* _HBABOGKMOAB_k__BackingField; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + IHAJNCLCIGF__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + IHAJNCLCIGF_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::MoleMole::GalGame::MainCityChatShowUIGeneralIntimacyUpNode* DLBDKJIEIIM()
	{
		return ((::MoleMole::GalGame::MainCityChatShowUIGeneralIntimacyUpNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHAJNCLCIGF_DLBDKJIEIIM_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + IHAJNCLCIGF_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void NMMDOFAIEPG(::MoleMole::GalGame::MainCityChatShowUIGeneralIntimacyUpNode* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatShowUIGeneralIntimacyUpNode*))((::PBYTE)hIl2Cpp + IHAJNCLCIGF_NMMDOFAIEPG_OFFSET))(this, HNKPIJBBEMN);
	}
};

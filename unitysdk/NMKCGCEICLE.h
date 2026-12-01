#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatCustomTransitionNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define NMKCGCEICLE_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x14103F70)
#define NMKCGCEICLE_DLBDKJIEIIM_OFFSET UNITYSDK_OFFSET(0x14104130)
#define NMKCGCEICLE_DMNIOLOFGJL_OFFSET UNITYSDK_OFFSET(0x14103EF0)
#define NMKCGCEICLE_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x14103E30)
#define NMKCGCEICLE_IKJKOKLHINL_OFFSET UNITYSDK_OFFSET(0x141040A0)
#define NMKCGCEICLE_KFMAEAKCCMM_OFFSET UNITYSDK_OFFSET(0x14103EB0)
#define NMKCGCEICLE_LNAJEJCNMJA_OFFSET UNITYSDK_OFFSET(0x14104140)
#define NMKCGCEICLE_NMMDOFAIEPG_OFFSET UNITYSDK_OFFSET(0x14104090)
#define NMKCGCEICLE_PEHHMBKLOJF_OFFSET UNITYSDK_OFFSET(0x14104000)
#define NMKCGCEICLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14103DB0)

inline static constexpr unsigned int NMKCGCEICLE_TypeDefinitionIndex = 91304;

class NMKCGCEICLE : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatCustomTransitionNode* _HBABOGKMOAB_k__BackingField; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + NMKCGCEICLE__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + NMKCGCEICLE_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void KFMAEAKCCMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKCGCEICLE_KFMAEAKCCMM_OFFSET))(this);
	}

	::System::Void DMNIOLOFGJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKCGCEICLE_DMNIOLOFGJL_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + NMKCGCEICLE_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PEHHMBKLOJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKCGCEICLE_PEHHMBKLOJF_OFFSET))(this);
	}

	::System::Void NMMDOFAIEPG(::MoleMole::GalGame::MainCityChatCustomTransitionNode* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatCustomTransitionNode*))((::PBYTE)hIl2Cpp + NMKCGCEICLE_NMMDOFAIEPG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IKJKOKLHINL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKCGCEICLE_IKJKOKLHINL_OFFSET))(this);
	}

	::MoleMole::GalGame::MainCityChatCustomTransitionNode* DLBDKJIEIIM()
	{
		return ((::MoleMole::GalGame::MainCityChatCustomTransitionNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKCGCEICLE_DLBDKJIEIIM_OFFSET))(this);
	}

	::System::Void LNAJEJCNMJA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMKCGCEICLE_LNAJEJCNMJA_OFFSET))(this);
	}
};

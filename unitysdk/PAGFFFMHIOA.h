#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace MoleMole::GalGame { class MainCityChatTransitionNode; }

#define PAGFFFMHIOA_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x1958D0B0)
#define PAGFFFMHIOA_DLBDKJIEIIM_OFFSET UNITYSDK_OFFSET(0x1958D0A0)
#define PAGFFFMHIOA_EGCPIBDICED_OFFSET UNITYSDK_OFFSET(0x1958CFE0)
#define PAGFFFMHIOA_FMNKFIAJGNN_OFFSET UNITYSDK_OFFSET(0x1958CF00)
#define PAGFFFMHIOA_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1958CD00)
#define PAGFFFMHIOA_KFMAEAKCCMM_OFFSET UNITYSDK_OFFSET(0x1958CFA0)
#define PAGFFFMHIOA_NMMDOFAIEPG_OFFSET UNITYSDK_OFFSET(0x1958D090)
#define PAGFFFMHIOA_PEHHMBKLOJF_OFFSET UNITYSDK_OFFSET(0x1958D140)
#define PAGFFFMHIOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1958CC80)

inline static constexpr unsigned int PAGFFFMHIOA_TypeDefinitionIndex = 91154;

class PAGFFFMHIOA : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatTransitionNode* _HBABOGKMOAB_k__BackingField; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + PAGFFFMHIOA__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + PAGFFFMHIOA_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void FMNKFIAJGNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGFFFMHIOA_FMNKFIAJGNN_OFFSET))(this);
	}

	::System::Void KFMAEAKCCMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGFFFMHIOA_KFMAEAKCCMM_OFFSET))(this);
	}

	::System::Void EGCPIBDICED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGFFFMHIOA_EGCPIBDICED_OFFSET))(this);
	}

	::System::Void NMMDOFAIEPG(::MoleMole::GalGame::MainCityChatTransitionNode* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatTransitionNode*))((::PBYTE)hIl2Cpp + PAGFFFMHIOA_NMMDOFAIEPG_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::GalGame::MainCityChatTransitionNode* DLBDKJIEIIM()
	{
		return ((::MoleMole::GalGame::MainCityChatTransitionNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGFFFMHIOA_DLBDKJIEIIM_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + PAGFFFMHIOA_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void PEHHMBKLOJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PAGFFFMHIOA_PEHHMBKLOJF_OFFSET))(this);
	}
};

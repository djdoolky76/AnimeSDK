#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace MoleMole::GalGame { class MainCityChatRandomChoiceNode; }
namespace MoleMole::GalGame { class MainCityChatTransitionDisplayItem; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EIOFHEBFEPL_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x170FA440)
#define EIOFHEBFEPL_EGCPIBDICED_OFFSET UNITYSDK_OFFSET(0x170FA390)
#define EIOFHEBFEPL_FMNKFIAJGNN_OFFSET UNITYSDK_OFFSET(0x170FA2F0)
#define EIOFHEBFEPL_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x170F9EA0)
#define EIOFHEBFEPL__CTOR_OFFSET UNITYSDK_OFFSET(0x170F9E20)

inline static constexpr unsigned int EIOFHEBFEPL_TypeDefinitionIndex = 43198;

class EIOFHEBFEPL : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatRandomChoiceNode* JHGIBLBPCCG; // 0x40
	::System::Collections::Generic::List_1<::MoleMole::GalGame::MainCityChatTransitionDisplayItem*>* OKFPENGFCDE; // 0x48

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + EIOFHEBFEPL__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + EIOFHEBFEPL_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void FMNKFIAJGNN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIOFHEBFEPL_FMNKFIAJGNN_OFFSET))(this);
	}

	::System::Void EGCPIBDICED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIOFHEBFEPL_EGCPIBDICED_OFFSET))(this);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + EIOFHEBFEPL_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatDelayNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define OKOLLPMFODI_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x17A21AF0)
#define OKOLLPMFODI_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x17A218F0)
#define OKOLLPMFODI__CTOR_OFFSET UNITYSDK_OFFSET(0x17A21870)

inline static constexpr unsigned int OKOLLPMFODI_TypeDefinitionIndex = 72615;

class OKOLLPMFODI : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatDelayNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + OKOLLPMFODI__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + OKOLLPMFODI_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + OKOLLPMFODI_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

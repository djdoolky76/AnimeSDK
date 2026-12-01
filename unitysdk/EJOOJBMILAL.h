#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayVoiceNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define EJOOJBMILAL_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x19B8AF50)
#define EJOOJBMILAL_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x19B8AC20)
#define EJOOJBMILAL__CTOR_OFFSET UNITYSDK_OFFSET(0x19B8ABA0)

inline static constexpr unsigned int EJOOJBMILAL_TypeDefinitionIndex = 45144;

class EJOOJBMILAL : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatPlayVoiceNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + EJOOJBMILAL__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + EJOOJBMILAL_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + EJOOJBMILAL_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

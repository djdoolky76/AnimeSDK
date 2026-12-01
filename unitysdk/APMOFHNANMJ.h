#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class ChatChangeEffectStateNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define APMOFHNANMJ_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x157C0680)
#define APMOFHNANMJ_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x157C02F0)
#define APMOFHNANMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x157C0270)

inline static constexpr unsigned int APMOFHNANMJ_TypeDefinitionIndex = 93698;

class APMOFHNANMJ : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::ChatChangeEffectStateNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + APMOFHNANMJ__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + APMOFHNANMJ_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + APMOFHNANMJ_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

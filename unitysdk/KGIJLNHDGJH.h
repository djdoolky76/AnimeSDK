#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace MoleMole::GalGame { class MainCitySoundEventNode; }

#define KGIJLNHDGJH_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x1B8435E0)
#define KGIJLNHDGJH_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1B843350)
#define KGIJLNHDGJH__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8432D0)

inline static constexpr unsigned int KGIJLNHDGJH_TypeDefinitionIndex = 48218;

class KGIJLNHDGJH : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCitySoundEventNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + KGIJLNHDGJH__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + KGIJLNHDGJH_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + KGIJLNHDGJH_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

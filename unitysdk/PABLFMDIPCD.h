#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatModifyCameraNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define PABLFMDIPCD_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x1CF0DD30)
#define PABLFMDIPCD_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1CF0DA70)
#define PABLFMDIPCD__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF0D9F0)

inline static constexpr unsigned int PABLFMDIPCD_TypeDefinitionIndex = 44813;

class PABLFMDIPCD : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatModifyCameraNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + PABLFMDIPCD__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + PABLFMDIPCD_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + PABLFMDIPCD_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

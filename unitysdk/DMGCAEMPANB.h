#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatCallCameraEffectNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define DMGCAEMPANB_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x17676880)
#define DMGCAEMPANB_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x17676610)
#define DMGCAEMPANB__CTOR_OFFSET UNITYSDK_OFFSET(0x17676590)

inline static constexpr unsigned int DMGCAEMPANB_TypeDefinitionIndex = 76442;

class DMGCAEMPANB : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatCallCameraEffectNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + DMGCAEMPANB__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + DMGCAEMPANB_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + DMGCAEMPANB_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace MoleMole::GalGame { class MainCityChatRandomNextNode; }

#define AMNCJBBHMHH_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x17DAC6B0)
#define AMNCJBBHMHH_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x17DAC490)
#define AMNCJBBHMHH__CTOR_OFFSET UNITYSDK_OFFSET(0x17DAC410)

inline static constexpr unsigned int AMNCJBBHMHH_TypeDefinitionIndex = 46652;

class AMNCJBBHMHH : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatRandomNextNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + AMNCJBBHMHH__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + AMNCJBBHMHH_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + AMNCJBBHMHH_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

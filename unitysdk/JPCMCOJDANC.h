#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatChangeActorsNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define JPCMCOJDANC_CIJPJALOHJG_OFFSET UNITYSDK_OFFSET(0x15833A40)
#define JPCMCOJDANC_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x158339B0)
#define JPCMCOJDANC_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x158337F0)
#define JPCMCOJDANC__CTOR_OFFSET UNITYSDK_OFFSET(0x15833770)

inline static constexpr unsigned int JPCMCOJDANC_TypeDefinitionIndex = 83830;

class JPCMCOJDANC : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatChangeActorsNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + JPCMCOJDANC__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + JPCMCOJDANC_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + JPCMCOJDANC_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void CIJPJALOHJG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPCMCOJDANC_CIJPJALOHJG_OFFSET))(this);
	}
};

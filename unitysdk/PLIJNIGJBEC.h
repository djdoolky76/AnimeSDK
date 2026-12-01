#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatChangeNpcNameNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define PLIJNIGJBEC_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x131344D0)
#define PLIJNIGJBEC_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x13133E40)
#define PLIJNIGJBEC_KMIGPKKPGEF_OFFSET UNITYSDK_OFFSET(0x13133F20)
#define PLIJNIGJBEC__CTOR_OFFSET UNITYSDK_OFFSET(0x13133DC0)

inline static constexpr unsigned int PLIJNIGJBEC_TypeDefinitionIndex = 70761;

class PLIJNIGJBEC : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatChangeNpcNameNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + PLIJNIGJBEC__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + PLIJNIGJBEC_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + PLIJNIGJBEC_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void KMIGPKKPGEF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLIJNIGJBEC_KMIGPKKPGEF_OFFSET))(this);
	}
};

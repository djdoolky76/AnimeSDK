#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace MoleMole::GalGame { class MainCityChatShow3DModelNode; }

#define FCMGOJOALIB_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x17B6E120)
#define FCMGOJOALIB_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x17B6DEC0)
#define FCMGOJOALIB__CTOR_OFFSET UNITYSDK_OFFSET(0x17B6DE40)

inline static constexpr unsigned int FCMGOJOALIB_TypeDefinitionIndex = 69338;

class FCMGOJOALIB : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatShow3DModelNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + FCMGOJOALIB__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + FCMGOJOALIB_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + FCMGOJOALIB_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

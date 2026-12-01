#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityActiveDynamicObjectNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define CHCFFBNPKID_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x15E57CE0)
#define CHCFFBNPKID_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x15E57C60)
#define CHCFFBNPKID__CTOR_OFFSET UNITYSDK_OFFSET(0x15E57BE0)

inline static constexpr unsigned int CHCFFBNPKID_TypeDefinitionIndex = 64885;

class CHCFFBNPKID : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityActiveDynamicObjectNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + CHCFFBNPKID__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + CHCFFBNPKID_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + CHCFFBNPKID_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

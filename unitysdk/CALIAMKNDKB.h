#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNNFMGEOEMP.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace MoleMole::GalGame { class MainCityChatTransitionDoActionsNode; }

#define CALIAMKNDKB_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x15E3DA30)
#define CALIAMKNDKB_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x15E3D900)
#define CALIAMKNDKB__CTOR_OFFSET UNITYSDK_OFFSET(0x15E3D880)

inline static constexpr unsigned int CALIAMKNDKB_TypeDefinitionIndex = 80677;

class CALIAMKNDKB : public ::BNNFMGEOEMP
{
public:
	::MoleMole::GalGame::MainCityChatTransitionDoActionsNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + CALIAMKNDKB__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + CALIAMKNDKB_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + CALIAMKNDKB_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

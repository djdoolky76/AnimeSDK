#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class AttachEffectCfg; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define MMNKCHJEBHO_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x10834AA0)
#define MMNKCHJEBHO_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x108349B0)
#define MMNKCHJEBHO__CTOR_OFFSET UNITYSDK_OFFSET(0x10834930)

inline static constexpr unsigned int MMNKCHJEBHO_TypeDefinitionIndex = 51102;

class MMNKCHJEBHO : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::AttachEffectCfg* LPGHOEFALFJ; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + MMNKCHJEBHO__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + MMNKCHJEBHO_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + MMNKCHJEBHO_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

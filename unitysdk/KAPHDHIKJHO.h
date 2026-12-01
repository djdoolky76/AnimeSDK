#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace MoleMole::GalGame { class MiniGameRecordNode; }

#define KAPHDHIKJHO_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x17E51AF0)
#define KAPHDHIKJHO_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x17E51820)
#define KAPHDHIKJHO__CTOR_OFFSET UNITYSDK_OFFSET(0x17E517A0)

inline static constexpr unsigned int KAPHDHIKJHO_TypeDefinitionIndex = 46566;

class KAPHDHIKJHO : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MiniGameRecordNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + KAPHDHIKJHO__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + KAPHDHIKJHO_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + KAPHDHIKJHO_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

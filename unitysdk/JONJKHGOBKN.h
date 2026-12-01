#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayMontageNode; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define JONJKHGOBKN_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x10B75960)
#define JONJKHGOBKN_EBCOALMGPIH_OFFSET UNITYSDK_OFFSET(0x10B757C0)
#define JONJKHGOBKN_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x10B75130)
#define JONJKHGOBKN__CTOR_OFFSET UNITYSDK_OFFSET(0x10B750B0)

inline static constexpr unsigned int JONJKHGOBKN_TypeDefinitionIndex = 39656;

class JONJKHGOBKN : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatPlayMontageNode* JHGIBLBPCCG; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + JONJKHGOBKN__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + JONJKHGOBKN_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Boolean EBCOALMGPIH(::System::UInt32& JDJHONKJOHM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + JONJKHGOBKN_EBCOALMGPIH_OFFSET))(this, JDJHONKJOHM);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + JONJKHGOBKN_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }

#define JNAJNIMELJB_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x1C3E5770)
#define JNAJNIMELJB_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x1C3E5590)
#define JNAJNIMELJB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3E5580)

inline static constexpr unsigned int JNAJNIMELJB_TypeDefinitionIndex = 39929;

class JNAJNIMELJB : public ::EDBJOFOBBIC
{
public:
	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + JNAJNIMELJB__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + JNAJNIMELJB_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + JNAJNIMELJB_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

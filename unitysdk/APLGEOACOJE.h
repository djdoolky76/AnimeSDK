#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDBJOFOBBIC.h"

class BJDAHPIMOEI;
namespace MoleMole::GalGame { class MainCityChatActionPlayNode; }
namespace MoleMole::GalGame { class MainCityChatNPCEnterAction; }
namespace MoleMole::GalGame { class MainCityChatPlayableNodeBase; }
namespace MoleMole::GalGame { class MainCityMultiChatNPCEnterAction; }

#define APLGEOACOJE_BNOMOJAPENB_OFFSET UNITYSDK_OFFSET(0x181655D0)
#define APLGEOACOJE_DAAIDJAKJAK_OFFSET UNITYSDK_OFFSET(0x181656C0)
#define APLGEOACOJE_DJMPFDMLMIA_OFFSET UNITYSDK_OFFSET(0x18165730)
#define APLGEOACOJE_ICIGKKOPOGM_OFFSET UNITYSDK_OFFSET(0x18165340)
#define APLGEOACOJE__CTOR_OFFSET UNITYSDK_OFFSET(0x181652C0)

inline static constexpr unsigned int APLGEOACOJE_TypeDefinitionIndex = 49300;

class APLGEOACOJE : public ::EDBJOFOBBIC
{
public:
	::MoleMole::GalGame::MainCityChatActionPlayNode* HBJOMBHDEDL; // 0x40

	::System::Void _ctor(::MoleMole::GalGame::MainCityChatPlayableNodeBase* EHBFHJGNBCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatPlayableNodeBase*))((::PBYTE)hIl2Cpp + APLGEOACOJE__CTOR_OFFSET))(this, EHBFHJGNBCB);
	}

	::System::Void ICIGKKOPOGM(::BJDAHPIMOEI* PLKAKBPKNHA)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + APLGEOACOJE_ICIGKKOPOGM_OFFSET))(this, PLKAKBPKNHA);
	}

	::System::Void DAAIDJAKJAK(::MoleMole::GalGame::MainCityMultiChatNPCEnterAction* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityMultiChatNPCEnterAction*))((::PBYTE)hIl2Cpp + APLGEOACOJE_DAAIDJAKJAK_OFFSET))(this, EEGJLNBJNBI);
	}

	::System::Void BNOMOJAPENB(::MoleMole::GalGame::MainCityChatNPCEnterAction* EEGJLNBJNBI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::MainCityChatNPCEnterAction*))((::PBYTE)hIl2Cpp + APLGEOACOJE_BNOMOJAPENB_OFFSET))(this, EEGJLNBJNBI);
	}

	::System::Void DJMPFDMLMIA(::BJDAHPIMOEI* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::BJDAHPIMOEI*))((::PBYTE)hIl2Cpp + APLGEOACOJE_DJMPFDMLMIA_OFFSET))(this, JHCNJMPAMGC);
	}
};

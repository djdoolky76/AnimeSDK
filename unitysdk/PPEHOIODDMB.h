#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICDNPGMAIKH.h"

namespace MoleMole::GalGame { class GalJumpChapterNode; }
namespace MoleMole::GalGame { class GalPlayableNodeBase; }

#define PPEHOIODDMB_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x187A46D0)
#define PPEHOIODDMB_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x187A4930)
#define PPEHOIODDMB_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x187A48A0)
#define PPEHOIODDMB_EBJPDJIPAHJ_OFFSET UNITYSDK_OFFSET(0x187A49C0)
#define PPEHOIODDMB_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x187A4780)
#define PPEHOIODDMB_FIOLOKKBKFD_OFFSET UNITYSDK_OFFSET(0x187A4740)
#define PPEHOIODDMB_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0x187A47C0)
#define PPEHOIODDMB_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0x187A4A50)
#define PPEHOIODDMB_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x187A45F0)
#define PPEHOIODDMB_MEGFBAOOEJN_OFFSET UNITYSDK_OFFSET(0x187A4810)
#define PPEHOIODDMB__CTOR_OFFSET UNITYSDK_OFFSET(0x187A4800)

inline static constexpr unsigned int PPEHOIODDMB_TypeDefinitionIndex = 45214;

class PPEHOIODDMB : public ::ICDNPGMAIKH
{
public:
	::MoleMole::GalGame::GalJumpChapterNode* GHPFHLADOHJ; // 0x10
	::System::Boolean LJCMNCLDIBP; // 0x18
	::System::Boolean KECPIAOGCHC; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEHOIODDMB__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::GalGame::GalPlayableNodeBase* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + PPEHOIODDMB_KBMCCJFGBFI_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEHOIODDMB_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Boolean FIOLOKKBKFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEHOIODDMB_FIOLOKKBKFD_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEHOIODDMB_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Void HMEHDBKLDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEHOIODDMB_HMEHDBKLDFO_OFFSET))(this);
	}

	::System::Boolean MEGFBAOOEJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEHOIODDMB_MEGFBAOOEJN_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::GalGame::GalPlayableNodeBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + PPEHOIODDMB_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEHOIODDMB_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void EBJPDJIPAHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEHOIODDMB_EBJPDJIPAHJ_OFFSET))(this);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PPEHOIODDMB_IHEFDEBFANO_OFFSET))(this);
	}
};

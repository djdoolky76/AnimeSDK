#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICDNPGMAIKH.h"

namespace MoleMole::GalGame { class GalPlayableNodeBase; }
namespace MoleMole::GalGame { class GalShow3DModelNode; }

#define IALKIGOFGIK_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x18B29910)
#define IALKIGOFGIK_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x18B29B90)
#define IALKIGOFGIK_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x18B29C20)
#define IALKIGOFGIK_EBJPDJIPAHJ_OFFSET UNITYSDK_OFFSET(0x18B29CB0)
#define IALKIGOFGIK_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x18B299E0)
#define IALKIGOFGIK_FIOLOKKBKFD_OFFSET UNITYSDK_OFFSET(0x18B299A0)
#define IALKIGOFGIK_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0x18B29A20)
#define IALKIGOFGIK_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0x18B29D40)
#define IALKIGOFGIK_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0x18B29B00)
#define IALKIGOFGIK_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x18B29830)
#define IALKIGOFGIK_MEGFBAOOEJN_OFFSET UNITYSDK_OFFSET(0x18B29A70)
#define IALKIGOFGIK_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x18B29950)
#define IALKIGOFGIK__CTOR_OFFSET UNITYSDK_OFFSET(0x18B29A60)

inline static constexpr unsigned int IALKIGOFGIK_TypeDefinitionIndex = 48457;

class IALKIGOFGIK : public ::ICDNPGMAIKH
{
public:
	::MoleMole::GalGame::GalShow3DModelNode* ICHNNCGMOPG; // 0x10
	::System::Boolean PENEEKIKPKB; // 0x18
	::System::Boolean KLONMAIBEPC; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IALKIGOFGIK__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::GalGame::GalPlayableNodeBase* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + IALKIGOFGIK_KBMCCJFGBFI_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IALKIGOFGIK_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IALKIGOFGIK_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean FIOLOKKBKFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IALKIGOFGIK_FIOLOKKBKFD_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IALKIGOFGIK_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Void HMEHDBKLDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IALKIGOFGIK_HMEHDBKLDFO_OFFSET))(this);
	}

	::System::Boolean MEGFBAOOEJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IALKIGOFGIK_MEGFBAOOEJN_OFFSET))(this);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IALKIGOFGIK_JGIHONEPIEC_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IALKIGOFGIK_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::GalGame::GalPlayableNodeBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + IALKIGOFGIK_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EBJPDJIPAHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IALKIGOFGIK_EBJPDJIPAHJ_OFFSET))(this);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IALKIGOFGIK_IHEFDEBFANO_OFFSET))(this);
	}
};

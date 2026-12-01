#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICDNPGMAIKH.h"

namespace MoleMole::GalGame { class GalConditionNode; }
namespace MoleMole::GalGame { class GalPlayableNodeBase; }

#define DIIBNOGLKJF_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x19A1B9B0)
#define DIIBNOGLKJF_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x19A1BCF0)
#define DIIBNOGLKJF_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x19A1BB40)
#define DIIBNOGLKJF_EBJPDJIPAHJ_OFFSET UNITYSDK_OFFSET(0x19A1BC60)
#define DIIBNOGLKJF_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x19A1BA20)
#define DIIBNOGLKJF_FIOLOKKBKFD_OFFSET UNITYSDK_OFFSET(0x19A1BAB0)
#define DIIBNOGLKJF_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0x19A1BAF0)
#define DIIBNOGLKJF_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0x19A1BBD0)
#define DIIBNOGLKJF_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0x19A1BD80)
#define DIIBNOGLKJF_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x19A1B8D0)
#define DIIBNOGLKJF_MEGFBAOOEJN_OFFSET UNITYSDK_OFFSET(0x19A1BE10)
#define DIIBNOGLKJF_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x19A1BA60)
#define DIIBNOGLKJF__CTOR_OFFSET UNITYSDK_OFFSET(0x19A1BB30)

inline static constexpr unsigned int DIIBNOGLKJF_TypeDefinitionIndex = 94023;

class DIIBNOGLKJF : public ::ICDNPGMAIKH
{
public:
	::MoleMole::GalGame::GalConditionNode* NPCNKGKKKAP; // 0x10
	::System::Boolean KECPIAOGCHC; // 0x18
	::System::Boolean LJCMNCLDIBP; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIIBNOGLKJF__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::GalGame::GalPlayableNodeBase* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + DIIBNOGLKJF_KBMCCJFGBFI_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIIBNOGLKJF_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DIIBNOGLKJF_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIIBNOGLKJF_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean FIOLOKKBKFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DIIBNOGLKJF_FIOLOKKBKFD_OFFSET))(this);
	}

	::System::Void HMEHDBKLDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIIBNOGLKJF_HMEHDBKLDFO_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::GalGame::GalPlayableNodeBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + DIIBNOGLKJF_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DIIBNOGLKJF_IHEFDEBFANO_OFFSET))(this);
	}

	::System::Void EBJPDJIPAHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIIBNOGLKJF_EBJPDJIPAHJ_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIIBNOGLKJF_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIIBNOGLKJF_JGIHONEPIEC_OFFSET))(this);
	}

	::System::Boolean MEGFBAOOEJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DIIBNOGLKJF_MEGFBAOOEJN_OFFSET))(this);
	}
};

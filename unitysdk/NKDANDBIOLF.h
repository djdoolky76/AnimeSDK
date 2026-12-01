#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIPFDKILODA.h"
#include "unitysdk/ICDNPGMAIKH.h"

namespace MoleMole::GalGame { class GalNarratorItemIconNode; }
namespace MoleMole::GalGame { class GalPlayableNodeBase; }

#define NKDANDBIOLF_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0xF084580)
#define NKDANDBIOLF_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0xF0849C0)
#define NKDANDBIOLF_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0xF084810)
#define NKDANDBIOLF_EBJPDJIPAHJ_OFFSET UNITYSDK_OFFSET(0xF0848A0)
#define NKDANDBIOLF_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0xF0845F0)
#define NKDANDBIOLF_FIOLOKKBKFD_OFFSET UNITYSDK_OFFSET(0xF0846A0)
#define NKDANDBIOLF_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0xF0846E0)
#define NKDANDBIOLF_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0xF084A50)
#define NKDANDBIOLF_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0xF084780)
#define NKDANDBIOLF_JKPCCEBFCAJ_OFFSET UNITYSDK_OFFSET(0xF084720)
#define NKDANDBIOLF_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0xF084490)
#define NKDANDBIOLF_MEGFBAOOEJN_OFFSET UNITYSDK_OFFSET(0xF084930)
#define NKDANDBIOLF_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0xF084650)
#define NKDANDBIOLF_PNIEANCICMA_OFFSET UNITYSDK_OFFSET(0xF084AE0)
#define NKDANDBIOLF__CTOR_OFFSET UNITYSDK_OFFSET(0xF084770)

inline static constexpr unsigned int NKDANDBIOLF_TypeDefinitionIndex = 45106;

class NKDANDBIOLF : public ::ICDNPGMAIKH
{
public:
	::MoleMole::GalGame::GalNarratorItemIconNode* BGKPBPJKFNA; // 0x10
	::System::Boolean LJCMNCLDIBP; // 0x18
	::System::Boolean IJNLFBEFFBI; // 0x19
	::System::Boolean KECPIAOGCHC; // 0x1A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDANDBIOLF__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::GalGame::GalPlayableNodeBase* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + NKDANDBIOLF_KBMCCJFGBFI_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDANDBIOLF_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDANDBIOLF_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDANDBIOLF_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean FIOLOKKBKFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDANDBIOLF_FIOLOKKBKFD_OFFSET))(this);
	}

	::System::Void HMEHDBKLDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDANDBIOLF_HMEHDBKLDFO_OFFSET))(this);
	}

	::System::Void JKPCCEBFCAJ(::FIPFDKILODA CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::FIPFDKILODA))((::PBYTE)hIl2Cpp + NKDANDBIOLF_JKPCCEBFCAJ_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDANDBIOLF_JGIHONEPIEC_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::GalGame::GalPlayableNodeBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + NKDANDBIOLF_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EBJPDJIPAHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDANDBIOLF_EBJPDJIPAHJ_OFFSET))(this);
	}

	::System::Boolean MEGFBAOOEJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDANDBIOLF_MEGFBAOOEJN_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDANDBIOLF_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NKDANDBIOLF_IHEFDEBFANO_OFFSET))(this);
	}

	::System::Void PNIEANCICMA(::FIPFDKILODA JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FIPFDKILODA))((::PBYTE)hIl2Cpp + NKDANDBIOLF_PNIEANCICMA_OFFSET))(this, JHCNJMPAMGC);
	}
};

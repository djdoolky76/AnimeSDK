#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIPFDKILODA.h"
#include "unitysdk/ICDNPGMAIKH.h"

namespace MoleMole::GalGame { class GalPlayStoryNode; }
namespace MoleMole::GalGame { class GalPlayableNodeBase; }

#define NIHAICEOELM_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x1201ADE0)
#define NIHAICEOELM_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x1201B2A0)
#define NIHAICEOELM_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x1201B330)
#define NIHAICEOELM_EBJPDJIPAHJ_OFFSET UNITYSDK_OFFSET(0x1201B3C0)
#define NIHAICEOELM_FDLMKPCEHEJ_OFFSET UNITYSDK_OFFSET(0x1201B180)
#define NIHAICEOELM_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x1201AEB0)
#define NIHAICEOELM_FIOLOKKBKFD_OFFSET UNITYSDK_OFFSET(0x1201AF80)
#define NIHAICEOELM_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0x1201B010)
#define NIHAICEOELM_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0x1201B0F0)
#define NIHAICEOELM_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0x1201B060)
#define NIHAICEOELM_JKPCCEBFCAJ_OFFSET UNITYSDK_OFFSET(0x1201AFC0)
#define NIHAICEOELM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x1201ACF0)
#define NIHAICEOELM_LDGLFLEKKJB_OFFSET UNITYSDK_OFFSET(0x1201AE50)
#define NIHAICEOELM_MEGFBAOOEJN_OFFSET UNITYSDK_OFFSET(0x1201B450)
#define NIHAICEOELM_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1201AF10)
#define NIHAICEOELM_PNIEANCICMA_OFFSET UNITYSDK_OFFSET(0x1201B210)
#define NIHAICEOELM__CTOR_OFFSET UNITYSDK_OFFSET(0x1201B050)

inline static constexpr unsigned int NIHAICEOELM_TypeDefinitionIndex = 87536;

class NIHAICEOELM : public ::ICDNPGMAIKH
{
public:
	::MoleMole::GalGame::GalPlayStoryNode* HKJAEAMNIDM; // 0x10
	::System::Boolean IJNLFBEFFBI; // 0x18
	::System::Boolean CPEEOIAHCAG; // 0x19
	::System::Boolean KECPIAOGCHC; // 0x1A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHAICEOELM__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::GalGame::GalPlayableNodeBase* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + NIHAICEOELM_KBMCCJFGBFI_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHAICEOELM_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Void LDGLFLEKKJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHAICEOELM_LDGLFLEKKJB_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHAICEOELM_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHAICEOELM_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean FIOLOKKBKFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHAICEOELM_FIOLOKKBKFD_OFFSET))(this);
	}

	::System::Void JKPCCEBFCAJ(::FIPFDKILODA CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::FIPFDKILODA))((::PBYTE)hIl2Cpp + NIHAICEOELM_JKPCCEBFCAJ_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void HMEHDBKLDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHAICEOELM_HMEHDBKLDFO_OFFSET))(this);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHAICEOELM_JGIHONEPIEC_OFFSET))(this);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHAICEOELM_IHEFDEBFANO_OFFSET))(this);
	}

	::System::Void FDLMKPCEHEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHAICEOELM_FDLMKPCEHEJ_OFFSET))(this);
	}

	::System::Void PNIEANCICMA(::FIPFDKILODA JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FIPFDKILODA))((::PBYTE)hIl2Cpp + NIHAICEOELM_PNIEANCICMA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHAICEOELM_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::GalGame::GalPlayableNodeBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + NIHAICEOELM_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EBJPDJIPAHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHAICEOELM_EBJPDJIPAHJ_OFFSET))(this);
	}

	::System::Boolean MEGFBAOOEJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NIHAICEOELM_MEGFBAOOEJN_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIPFDKILODA.h"
#include "unitysdk/ICDNPGMAIKH.h"

namespace MoleMole::GalGame { class GalPlayableNodeBase; }
namespace MoleMole::GalGame { class GalSubNarratorNode; }

#define IAFCGKOCEHM_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x18DDC7E0)
#define IAFCGKOCEHM_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x18DDCDC0)
#define IAFCGKOCEHM_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x18DDCCA0)
#define IAFCGKOCEHM_EBJPDJIPAHJ_OFFSET UNITYSDK_OFFSET(0x18DDCE50)
#define IAFCGKOCEHM_FDLMKPCEHEJ_OFFSET UNITYSDK_OFFSET(0x18DDCD30)
#define IAFCGKOCEHM_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x18DDC8B0)
#define IAFCGKOCEHM_FIOLOKKBKFD_OFFSET UNITYSDK_OFFSET(0x18DDC980)
#define IAFCGKOCEHM_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0x18DDCA10)
#define IAFCGKOCEHM_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0x18DDCAF0)
#define IAFCGKOCEHM_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0x18DDCB80)
#define IAFCGKOCEHM_JKPCCEBFCAJ_OFFSET UNITYSDK_OFFSET(0x18DDC9C0)
#define IAFCGKOCEHM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x18DDC700)
#define IAFCGKOCEHM_LDGLFLEKKJB_OFFSET UNITYSDK_OFFSET(0x18DDC850)
#define IAFCGKOCEHM_MEGFBAOOEJN_OFFSET UNITYSDK_OFFSET(0x18DDCC10)
#define IAFCGKOCEHM_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x18DDC910)
#define IAFCGKOCEHM_PNIEANCICMA_OFFSET UNITYSDK_OFFSET(0x18DDCA60)
#define IAFCGKOCEHM__CTOR_OFFSET UNITYSDK_OFFSET(0x18DDCA50)

inline static constexpr unsigned int IAFCGKOCEHM_TypeDefinitionIndex = 95873;

class IAFCGKOCEHM : public ::ICDNPGMAIKH
{
public:
	::MoleMole::GalGame::GalSubNarratorNode* FBABADEMPNO; // 0x10
	::System::Boolean IJNLFBEFFBI; // 0x18
	::System::Boolean KECPIAOGCHC; // 0x19
	::System::Boolean CPEEOIAHCAG; // 0x1A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFCGKOCEHM__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::GalGame::GalPlayableNodeBase* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + IAFCGKOCEHM_KBMCCJFGBFI_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFCGKOCEHM_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Void LDGLFLEKKJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFCGKOCEHM_LDGLFLEKKJB_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFCGKOCEHM_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFCGKOCEHM_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean FIOLOKKBKFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFCGKOCEHM_FIOLOKKBKFD_OFFSET))(this);
	}

	::System::Void JKPCCEBFCAJ(::FIPFDKILODA CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::FIPFDKILODA))((::PBYTE)hIl2Cpp + IAFCGKOCEHM_JKPCCEBFCAJ_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void HMEHDBKLDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFCGKOCEHM_HMEHDBKLDFO_OFFSET))(this);
	}

	::System::Void PNIEANCICMA(::FIPFDKILODA JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FIPFDKILODA))((::PBYTE)hIl2Cpp + IAFCGKOCEHM_PNIEANCICMA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFCGKOCEHM_IHEFDEBFANO_OFFSET))(this);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFCGKOCEHM_JGIHONEPIEC_OFFSET))(this);
	}

	::System::Boolean MEGFBAOOEJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFCGKOCEHM_MEGFBAOOEJN_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::GalGame::GalPlayableNodeBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + IAFCGKOCEHM_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void FDLMKPCEHEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFCGKOCEHM_FDLMKPCEHEJ_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFCGKOCEHM_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void EBJPDJIPAHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAFCGKOCEHM_EBJPDJIPAHJ_OFFSET))(this);
	}
};

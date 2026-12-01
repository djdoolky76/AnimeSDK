#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FIPFDKILODA.h"
#include "unitysdk/ICDNPGMAIKH.h"

namespace MoleMole::GalGame { class GalPlayPictureStoryNode; }
namespace MoleMole::GalGame { class GalPlayableNodeBase; }

#define NAPCHJINBIJ_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x15FA97D0)
#define NAPCHJINBIJ_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x15FA9A40)
#define NAPCHJINBIJ_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x15FA9C80)
#define NAPCHJINBIJ_EBJPDJIPAHJ_OFFSET UNITYSDK_OFFSET(0x15FA9BF0)
#define NAPCHJINBIJ_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x15FA9820)
#define NAPCHJINBIJ_FIOLOKKBKFD_OFFSET UNITYSDK_OFFSET(0x15FA98D0)
#define NAPCHJINBIJ_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0x15FA9910)
#define NAPCHJINBIJ_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0x15FA9D10)
#define NAPCHJINBIJ_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0x15FA99B0)
#define NAPCHJINBIJ_JKPCCEBFCAJ_OFFSET UNITYSDK_OFFSET(0x15FA9950)
#define NAPCHJINBIJ_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x15FA9720)
#define NAPCHJINBIJ_MEGFBAOOEJN_OFFSET UNITYSDK_OFFSET(0x15FA9AD0)
#define NAPCHJINBIJ_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x15FA9880)
#define NAPCHJINBIJ_PNIEANCICMA_OFFSET UNITYSDK_OFFSET(0x15FA9B60)
#define NAPCHJINBIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15FA99A0)

inline static constexpr unsigned int NAPCHJINBIJ_TypeDefinitionIndex = 93215;

class NAPCHJINBIJ : public ::ICDNPGMAIKH
{
public:
	::MoleMole::GalGame::GalPlayPictureStoryNode* BGDFGBPFEAE; // 0x10
	::System::Boolean KECPIAOGCHC; // 0x18
	::System::Boolean LJCMNCLDIBP; // 0x19
	::System::Boolean IJNLFBEFFBI; // 0x1A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPCHJINBIJ__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::GalGame::GalPlayableNodeBase* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + NAPCHJINBIJ_KBMCCJFGBFI_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPCHJINBIJ_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPCHJINBIJ_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPCHJINBIJ_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean FIOLOKKBKFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPCHJINBIJ_FIOLOKKBKFD_OFFSET))(this);
	}

	::System::Void HMEHDBKLDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPCHJINBIJ_HMEHDBKLDFO_OFFSET))(this);
	}

	::System::Void JKPCCEBFCAJ(::FIPFDKILODA CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::FIPFDKILODA))((::PBYTE)hIl2Cpp + NAPCHJINBIJ_JKPCCEBFCAJ_OFFSET))(this, CKIBKCOOHPF);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPCHJINBIJ_JGIHONEPIEC_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPCHJINBIJ_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Boolean MEGFBAOOEJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPCHJINBIJ_MEGFBAOOEJN_OFFSET))(this);
	}

	::System::Void PNIEANCICMA(::FIPFDKILODA JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::FIPFDKILODA))((::PBYTE)hIl2Cpp + NAPCHJINBIJ_PNIEANCICMA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EBJPDJIPAHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPCHJINBIJ_EBJPDJIPAHJ_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::GalGame::GalPlayableNodeBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + NAPCHJINBIJ_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPCHJINBIJ_IHEFDEBFANO_OFFSET))(this);
	}
};

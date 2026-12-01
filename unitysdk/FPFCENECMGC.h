#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICDNPGMAIKH.h"

namespace MoleMole::GalGame { class GalActionPlayNode; }
namespace MoleMole::GalGame { class GalPlayableNodeBase; }

#define FPFCENECMGC_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x18EC31E0)
#define FPFCENECMGC_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x18EC35B0)
#define FPFCENECMGC_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x18EC3490)
#define FPFCENECMGC_EBJPDJIPAHJ_OFFSET UNITYSDK_OFFSET(0x18EC3370)
#define FPFCENECMGC_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x18EC3290)
#define FPFCENECMGC_FIOLOKKBKFD_OFFSET UNITYSDK_OFFSET(0x18EC3250)
#define FPFCENECMGC_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0x18EC3320)
#define FPFCENECMGC_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0x18EC3640)
#define FPFCENECMGC_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0x18EC3400)
#define FPFCENECMGC_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x18EC3130)
#define FPFCENECMGC_MEGFBAOOEJN_OFFSET UNITYSDK_OFFSET(0x18EC3520)
#define FPFCENECMGC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x18EC32D0)
#define FPFCENECMGC__CTOR_OFFSET UNITYSDK_OFFSET(0x18EC3360)

inline static constexpr unsigned int FPFCENECMGC_TypeDefinitionIndex = 88236;

class FPFCENECMGC : public ::ICDNPGMAIKH
{
public:
	::MoleMole::GalGame::GalActionPlayNode* OEIPNMNGFLI; // 0x10
	::System::Boolean LJCMNCLDIBP; // 0x18
	::System::Boolean KECPIAOGCHC; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPFCENECMGC__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::GalGame::GalPlayableNodeBase* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + FPFCENECMGC_KBMCCJFGBFI_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPFCENECMGC_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Boolean FIOLOKKBKFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FPFCENECMGC_FIOLOKKBKFD_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FPFCENECMGC_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPFCENECMGC_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void HMEHDBKLDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPFCENECMGC_HMEHDBKLDFO_OFFSET))(this);
	}

	::System::Void EBJPDJIPAHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPFCENECMGC_EBJPDJIPAHJ_OFFSET))(this);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPFCENECMGC_JGIHONEPIEC_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::GalGame::GalPlayableNodeBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + FPFCENECMGC_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean MEGFBAOOEJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FPFCENECMGC_MEGFBAOOEJN_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPFCENECMGC_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FPFCENECMGC_IHEFDEBFANO_OFFSET))(this);
	}
};

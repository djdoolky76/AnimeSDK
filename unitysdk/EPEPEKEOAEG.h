#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICDNPGMAIKH.h"

namespace MoleMole::GalGame { class GalPlayableNodeBase; }
namespace MoleMole::GalGame { class GalTransitionNode; }

#define EPEPEKEOAEG_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x171B0450)
#define EPEPEKEOAEG_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x171B0670)
#define EPEPEKEOAEG_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x171B0700)
#define EPEPEKEOAEG_EBJPDJIPAHJ_OFFSET UNITYSDK_OFFSET(0x171B0790)
#define EPEPEKEOAEG_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x171B04C0)
#define EPEPEKEOAEG_FIOLOKKBKFD_OFFSET UNITYSDK_OFFSET(0x171B0550)
#define EPEPEKEOAEG_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0x171B0590)
#define EPEPEKEOAEG_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0x171B08B0)
#define EPEPEKEOAEG_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0x171B05E0)
#define EPEPEKEOAEG_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x171B0370)
#define EPEPEKEOAEG_MEGFBAOOEJN_OFFSET UNITYSDK_OFFSET(0x171B0820)
#define EPEPEKEOAEG_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x171B0500)
#define EPEPEKEOAEG__CTOR_OFFSET UNITYSDK_OFFSET(0x171B05D0)

inline static constexpr unsigned int EPEPEKEOAEG_TypeDefinitionIndex = 93291;

class EPEPEKEOAEG : public ::ICDNPGMAIKH
{
public:
	::MoleMole::GalGame::GalTransitionNode* IFABDLGKCCB; // 0x10
	::System::Boolean KECPIAOGCHC; // 0x18
	::System::Boolean LJCMNCLDIBP; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPEPEKEOAEG__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::GalGame::GalPlayableNodeBase* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + EPEPEKEOAEG_KBMCCJFGBFI_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPEPEKEOAEG_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EPEPEKEOAEG_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPEPEKEOAEG_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean FIOLOKKBKFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EPEPEKEOAEG_FIOLOKKBKFD_OFFSET))(this);
	}

	::System::Void HMEHDBKLDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPEPEKEOAEG_HMEHDBKLDFO_OFFSET))(this);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPEPEKEOAEG_JGIHONEPIEC_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPEPEKEOAEG_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::GalGame::GalPlayableNodeBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + EPEPEKEOAEG_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void EBJPDJIPAHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPEPEKEOAEG_EBJPDJIPAHJ_OFFSET))(this);
	}

	::System::Boolean MEGFBAOOEJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EPEPEKEOAEG_MEGFBAOOEJN_OFFSET))(this);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EPEPEKEOAEG_IHEFDEBFANO_OFFSET))(this);
	}
};

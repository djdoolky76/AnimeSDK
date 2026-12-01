#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICDNPGMAIKH.h"

namespace MoleMole::GalGame { class GalPlayArgueSettleNode; }
namespace MoleMole::GalGame { class GalPlayableNodeBase; }

#define BMCAMPKLHII_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x18469130)
#define BMCAMPKLHII_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x184693E0)
#define BMCAMPKLHII_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x18469350)
#define BMCAMPKLHII_EBJPDJIPAHJ_OFFSET UNITYSDK_OFFSET(0x18469590)
#define BMCAMPKLHII_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x184691A0)
#define BMCAMPKLHII_FIOLOKKBKFD_OFFSET UNITYSDK_OFFSET(0x184691E0)
#define BMCAMPKLHII_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0x18469220)
#define BMCAMPKLHII_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0x18469500)
#define BMCAMPKLHII_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0x184692C0)
#define BMCAMPKLHII_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x18469050)
#define BMCAMPKLHII_MEGFBAOOEJN_OFFSET UNITYSDK_OFFSET(0x18469470)
#define BMCAMPKLHII_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x18469260)
#define BMCAMPKLHII__CTOR_OFFSET UNITYSDK_OFFSET(0x184692B0)

inline static constexpr unsigned int BMCAMPKLHII_TypeDefinitionIndex = 94120;

class BMCAMPKLHII : public ::ICDNPGMAIKH
{
public:
	::MoleMole::GalGame::GalPlayArgueSettleNode* OKJEAOHJGCH; // 0x10
	::System::Boolean KECPIAOGCHC; // 0x18
	::System::Boolean CPEEOIAHCAG; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMCAMPKLHII__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::GalGame::GalPlayableNodeBase* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + BMCAMPKLHII_KBMCCJFGBFI_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMCAMPKLHII_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMCAMPKLHII_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Boolean FIOLOKKBKFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMCAMPKLHII_FIOLOKKBKFD_OFFSET))(this);
	}

	::System::Void HMEHDBKLDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMCAMPKLHII_HMEHDBKLDFO_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMCAMPKLHII_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMCAMPKLHII_JGIHONEPIEC_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::GalGame::GalPlayableNodeBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + BMCAMPKLHII_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMCAMPKLHII_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Boolean MEGFBAOOEJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMCAMPKLHII_MEGFBAOOEJN_OFFSET))(this);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BMCAMPKLHII_IHEFDEBFANO_OFFSET))(this);
	}

	::System::Void EBJPDJIPAHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMCAMPKLHII_EBJPDJIPAHJ_OFFSET))(this);
	}
};

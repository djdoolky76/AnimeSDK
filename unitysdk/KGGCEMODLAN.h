#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICDNPGMAIKH.h"

namespace MoleMole::GalGame { class GalPlayableNodeBase; }
namespace MoleMole::GalGame { class GalSwitchMaincityBGMNode; }

#define KGGCEMODLAN_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x14AD3C70)
#define KGGCEMODLAN_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x14AD3E00)
#define KGGCEMODLAN_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x14AD3E90)
#define KGGCEMODLAN_EBJPDJIPAHJ_OFFSET UNITYSDK_OFFSET(0x14AD40D0)
#define KGGCEMODLAN_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x14AD3CE0)
#define KGGCEMODLAN_FIOLOKKBKFD_OFFSET UNITYSDK_OFFSET(0x14AD3D70)
#define KGGCEMODLAN_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0x14AD3DB0)
#define KGGCEMODLAN_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0x14AD3F20)
#define KGGCEMODLAN_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0x14AD3FB0)
#define KGGCEMODLAN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14AD3B90)
#define KGGCEMODLAN_MEGFBAOOEJN_OFFSET UNITYSDK_OFFSET(0x14AD4040)
#define KGGCEMODLAN_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x14AD3D20)
#define KGGCEMODLAN__CTOR_OFFSET UNITYSDK_OFFSET(0x14AD3DF0)

inline static constexpr unsigned int KGGCEMODLAN_TypeDefinitionIndex = 60567;

class KGGCEMODLAN : public ::ICDNPGMAIKH
{
public:
	::MoleMole::GalGame::GalSwitchMaincityBGMNode* EBKEMOFCBIK; // 0x10
	::System::Boolean LJCMNCLDIBP; // 0x18
	::System::Boolean KECPIAOGCHC; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGGCEMODLAN__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::GalGame::GalPlayableNodeBase* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + KGGCEMODLAN_KBMCCJFGBFI_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGGCEMODLAN_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KGGCEMODLAN_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGGCEMODLAN_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean FIOLOKKBKFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KGGCEMODLAN_FIOLOKKBKFD_OFFSET))(this);
	}

	::System::Void HMEHDBKLDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGGCEMODLAN_HMEHDBKLDFO_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGGCEMODLAN_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::GalGame::GalPlayableNodeBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + KGGCEMODLAN_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KGGCEMODLAN_IHEFDEBFANO_OFFSET))(this);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGGCEMODLAN_JGIHONEPIEC_OFFSET))(this);
	}

	::System::Boolean MEGFBAOOEJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KGGCEMODLAN_MEGFBAOOEJN_OFFSET))(this);
	}

	::System::Void EBJPDJIPAHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGGCEMODLAN_EBJPDJIPAHJ_OFFSET))(this);
	}
};

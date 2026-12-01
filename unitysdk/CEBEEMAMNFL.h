#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICDNPGMAIKH.h"

namespace MoleMole::GalGame { class GalPlayBGMNode; }
namespace MoleMole::GalGame { class GalPlayableNodeBase; }

#define CEBEEMAMNFL_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x12969B30)
#define CEBEEMAMNFL_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x12969E70)
#define CEBEEMAMNFL_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x12969F90)
#define CEBEEMAMNFL_EBJPDJIPAHJ_OFFSET UNITYSDK_OFFSET(0x12969DE0)
#define CEBEEMAMNFL_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x12969BA0)
#define CEBEEMAMNFL_FIOLOKKBKFD_OFFSET UNITYSDK_OFFSET(0x12969C30)
#define CEBEEMAMNFL_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0x12969C70)
#define CEBEEMAMNFL_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0x12969CC0)
#define CEBEEMAMNFL_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0x12969D50)
#define CEBEEMAMNFL_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x12969A50)
#define CEBEEMAMNFL_MEGFBAOOEJN_OFFSET UNITYSDK_OFFSET(0x12969F00)
#define CEBEEMAMNFL_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x12969BE0)
#define CEBEEMAMNFL__CTOR_OFFSET UNITYSDK_OFFSET(0x12969CB0)

inline static constexpr unsigned int CEBEEMAMNFL_TypeDefinitionIndex = 50746;

class CEBEEMAMNFL : public ::ICDNPGMAIKH
{
public:
	::MoleMole::GalGame::GalPlayBGMNode* EBKEMOFCBIK; // 0x10
	::System::Boolean KECPIAOGCHC; // 0x18
	::System::Boolean LJCMNCLDIBP; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBEEMAMNFL__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::GalGame::GalPlayableNodeBase* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + CEBEEMAMNFL_KBMCCJFGBFI_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBEEMAMNFL_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBEEMAMNFL_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBEEMAMNFL_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean FIOLOKKBKFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBEEMAMNFL_FIOLOKKBKFD_OFFSET))(this);
	}

	::System::Void HMEHDBKLDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBEEMAMNFL_HMEHDBKLDFO_OFFSET))(this);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBEEMAMNFL_IHEFDEBFANO_OFFSET))(this);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBEEMAMNFL_JGIHONEPIEC_OFFSET))(this);
	}

	::System::Void EBJPDJIPAHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBEEMAMNFL_EBJPDJIPAHJ_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBEEMAMNFL_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Boolean MEGFBAOOEJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CEBEEMAMNFL_MEGFBAOOEJN_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::GalGame::GalPlayableNodeBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + CEBEEMAMNFL_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}
};

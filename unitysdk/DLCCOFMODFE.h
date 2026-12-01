#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICDNPGMAIKH.h"

namespace MoleMole::GalGame { class GalPlaySubStoryNode; }
namespace MoleMole::GalGame { class GalPlayableNodeBase; }

#define DLCCOFMODFE_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x17C1AE90)
#define DLCCOFMODFE_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x17C1B250)
#define DLCCOFMODFE_DMFHPOFELKA_OFFSET UNITYSDK_OFFSET(0x17C1B130)
#define DLCCOFMODFE_EBJPDJIPAHJ_OFFSET UNITYSDK_OFFSET(0x17C1B400)
#define DLCCOFMODFE_FDLMKPCEHEJ_OFFSET UNITYSDK_OFFSET(0x17C1B2E0)
#define DLCCOFMODFE_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x17C1AF60)
#define DLCCOFMODFE_FIOLOKKBKFD_OFFSET UNITYSDK_OFFSET(0x17C1B010)
#define DLCCOFMODFE_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0x17C1B050)
#define DLCCOFMODFE_IHEFDEBFANO_OFFSET UNITYSDK_OFFSET(0x17C1B1C0)
#define DLCCOFMODFE_JGIHONEPIEC_OFFSET UNITYSDK_OFFSET(0x17C1B0A0)
#define DLCCOFMODFE_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x17C1ADB0)
#define DLCCOFMODFE_LDGLFLEKKJB_OFFSET UNITYSDK_OFFSET(0x17C1AF00)
#define DLCCOFMODFE_MEGFBAOOEJN_OFFSET UNITYSDK_OFFSET(0x17C1B370)
#define DLCCOFMODFE_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x17C1AFA0)
#define DLCCOFMODFE__CTOR_OFFSET UNITYSDK_OFFSET(0x17C1B090)

inline static constexpr unsigned int DLCCOFMODFE_TypeDefinitionIndex = 88303;

class DLCCOFMODFE : public ::ICDNPGMAIKH
{
public:
	::MoleMole::GalGame::GalPlaySubStoryNode* JPEJMOEEEAK; // 0x10
	::System::Boolean KECPIAOGCHC; // 0x18
	::System::Boolean CPEEOIAHCAG; // 0x19

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCCOFMODFE__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::GalGame::GalPlayableNodeBase* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + DLCCOFMODFE_KBMCCJFGBFI_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCCOFMODFE_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Void LDGLFLEKKJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCCOFMODFE_LDGLFLEKKJB_OFFSET))(this);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCCOFMODFE_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCCOFMODFE_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean FIOLOKKBKFD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCCOFMODFE_FIOLOKKBKFD_OFFSET))(this);
	}

	::System::Void HMEHDBKLDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCCOFMODFE_HMEHDBKLDFO_OFFSET))(this);
	}

	::System::Void JGIHONEPIEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCCOFMODFE_JGIHONEPIEC_OFFSET))(this);
	}

	::System::Void DMFHPOFELKA(::MoleMole::GalGame::GalPlayableNodeBase* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::GalGame::GalPlayableNodeBase*))((::PBYTE)hIl2Cpp + DLCCOFMODFE_DMFHPOFELKA_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean IHEFDEBFANO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCCOFMODFE_IHEFDEBFANO_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCCOFMODFE_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void FDLMKPCEHEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCCOFMODFE_FDLMKPCEHEJ_OFFSET))(this);
	}

	::System::Boolean MEGFBAOOEJN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCCOFMODFE_MEGFBAOOEJN_OFFSET))(this);
	}

	::System::Void EBJPDJIPAHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLCCOFMODFE_EBJPDJIPAHJ_OFFSET))(this);
	}
};

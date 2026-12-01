#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IHHFACKIODI.h"
#include "unitysdk/KEACHLDMFGH.h"

class LKADBNDMKAB_PDPLNGAMMCI;
class NLFLCAGHPBI;
namespace MoleMole { class UIMusicBattleInLevelToolBarBossWidgetController; }
namespace MoleMole { class UIWindowController; }
namespace System { class Action; }
namespace UnityEngine { class Transform; }

#define LKADBNDMKAB_BMPHKPAHIJL_OFFSET UNITYSDK_OFFSET(0x13600F10)
#define LKADBNDMKAB_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x13600C90)
#define LKADBNDMKAB_FDHHHJCNIBD_OFFSET UNITYSDK_OFFSET(0x13600AE0)
#define LKADBNDMKAB_IHPLGNGJGIC_OFFSET UNITYSDK_OFFSET(0x13600F70)
#define LKADBNDMKAB_IPFPFLMNGJF_OFFSET UNITYSDK_OFFSET(0x13600AF0)
#define LKADBNDMKAB_LCFPEFEBHIB_OFFSET UNITYSDK_OFFSET(0x13600BB0)
#define LKADBNDMKAB__CTOR_OFFSET UNITYSDK_OFFSET(0x13600C80)

inline static constexpr unsigned int LKADBNDMKAB_TypeDefinitionIndex = 90436;

class LKADBNDMKAB : public ::KEACHLDMFGH
{
public:
	::MoleMole::UIMusicBattleInLevelToolBarBossWidgetController* FDOKODBIIDI; // 0x28
	::LKADBNDMKAB_PDPLNGAMMCI* APGDGMMKCFG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKADBNDMKAB__CTOR_OFFSET))(this);
	}

	::IHHFACKIODI FDHHHJCNIBD()
	{
		return ((::IHHFACKIODI(*)(::PVOID))((::PBYTE)hIl2Cpp + LKADBNDMKAB_FDHHHJCNIBD_OFFSET))(this);
	}

	::System::Void IPFPFLMNGJF(::NLFLCAGHPBI* LKGMICFJBBJ, ::MoleMole::UIWindowController* IHLDAGIKMKN)
	{
		return ((::System::Void(*)(::PVOID, ::NLFLCAGHPBI*, ::MoleMole::UIWindowController*))((::PBYTE)hIl2Cpp + LKADBNDMKAB_IPFPFLMNGJF_OFFSET))(this, LKGMICFJBBJ, IHLDAGIKMKN);
	}

	::System::Void LCFPEFEBHIB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKADBNDMKAB_LCFPEFEBHIB_OFFSET))(this);
	}

	::System::Void CLGJDFILACJ(::System::Boolean HFNJIODCBFM, ::System::Boolean JAKPMONBELA, ::System::Action* HNLDCINPCBM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LKADBNDMKAB_CLGJDFILACJ_OFFSET))(this, HFNJIODCBFM, JAKPMONBELA, HNLDCINPCBM);
	}

	::System::Void IHPLGNGJGIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKADBNDMKAB_IHPLGNGJGIC_OFFSET))(this);
	}

	::UnityEngine::Transform* BMPHKPAHIJL()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKADBNDMKAB_BMPHKPAHIJL_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define BOEGHNBLGHD_PFLHPHNLCJH_ACNBDGNAKKE_OFFSET UNITYSDK_OFFSET(0x15AA3630)
#define BOEGHNBLGHD_PFLHPHNLCJH_CBMFCPIFNAJ_OFFSET UNITYSDK_OFFSET(0x15AA3620)
#define BOEGHNBLGHD_PFLHPHNLCJH_EMKCEGCNOMN_OFFSET UNITYSDK_OFFSET(0x15AA3640)
#define BOEGHNBLGHD_PFLHPHNLCJH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15AA3580)
#define BOEGHNBLGHD_PFLHPHNLCJH_KPKBGCJHEOB_OFFSET UNITYSDK_OFFSET(0x15AA3650)
#define BOEGHNBLGHD_PFLHPHNLCJH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15AA34C0)
#define BOEGHNBLGHD_PFLHPHNLCJH__CTOR_OFFSET UNITYSDK_OFFSET(0x15AA3570)

inline static constexpr unsigned int BOEGHNBLGHD_PFLHPHNLCJH_TypeDefinitionIndex = 48118;

class BOEGHNBLGHD_PFLHPHNLCJH : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* _LFJDCJPABFI_k__BackingField; // 0x18
	::UnityEngine::UI::Extension::UITabButton* _NAGMBKKLNJD_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOEGHNBLGHD_PFLHPHNLCJH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BOEGHNBLGHD_PFLHPHNLCJH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BOEGHNBLGHD_PFLHPHNLCJH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::MoleMole::NotificationBadgeEx* CBMFCPIFNAJ()
	{
		return ((::MoleMole::NotificationBadgeEx*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOEGHNBLGHD_PFLHPHNLCJH_CBMFCPIFNAJ_OFFSET))(this);
	}

	::System::Void ACNBDGNAKKE(::MoleMole::NotificationBadgeEx* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NotificationBadgeEx*))((::PBYTE)hIl2Cpp + BOEGHNBLGHD_PFLHPHNLCJH_ACNBDGNAKKE_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UITabButton* EMKCEGCNOMN()
	{
		return ((::UnityEngine::UI::Extension::UITabButton*(*)(::PVOID))((::PBYTE)hIl2Cpp + BOEGHNBLGHD_PFLHPHNLCJH_EMKCEGCNOMN_OFFSET))(this);
	}

	::System::Void KPKBGCJHEOB(::UnityEngine::UI::Extension::UITabButton* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UITabButton*))((::PBYTE)hIl2Cpp + BOEGHNBLGHD_PFLHPHNLCJH_KPKBGCJHEOB_OFFSET))(this, HNKPIJBBEMN);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define INFGCIBGFAG_BLJFANAPEFA_OFFSET UNITYSDK_OFFSET(0x15617BF0)
#define INFGCIBGFAG_DOBEPBGCGFG_OFFSET UNITYSDK_OFFSET(0x15617BC0)
#define INFGCIBGFAG_EFEKBKAEAAC_OFFSET UNITYSDK_OFFSET(0x15617B90)
#define INFGCIBGFAG_EJHMONGOIJM_OFFSET UNITYSDK_OFFSET(0x15617BD0)
#define INFGCIBGFAG_JNJNDDCOKAC_OFFSET UNITYSDK_OFFSET(0x15617B80)
#define INFGCIBGFAG_LCBDIFNJFBP_OFFSET UNITYSDK_OFFSET(0x15617BE0)
#define INFGCIBGFAG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15617860)
#define INFGCIBGFAG_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x156178E0)
#define INFGCIBGFAG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x156176D0)
#define INFGCIBGFAG_PLFIDDFPJPP_OFFSET UNITYSDK_OFFSET(0x15617BA0)
#define INFGCIBGFAG_POLHGJHEEHA_OFFSET UNITYSDK_OFFSET(0x15617BB0)
#define INFGCIBGFAG__CTOR_OFFSET UNITYSDK_OFFSET(0x15617AF0)

inline static constexpr unsigned int INFGCIBGFAG_TypeDefinitionIndex = 60065;

class INFGCIBGFAG : public ::HMFKLNIKKFM
{
public:
	::MoleMole::NotificationBadgeEx* _PJHEFIKLFFH_k__BackingField; // 0x28
	::MonoUITableScrollV2* _BDMPFEMLBKJ_k__BackingField; // 0x30
	::UnityEngine::GameObject* _HJGMGHHIEAC_k__BackingField; // 0x38
	::EBCLJGKEICM* _PNGLIFKHOJF_k__BackingField; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INFGCIBGFAG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INFGCIBGFAG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::EBCLJGKEICM* JNJNDDCOKAC()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + INFGCIBGFAG_JNJNDDCOKAC_OFFSET))(this);
	}

	::UnityEngine::GameObject* EFEKBKAEAAC()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + INFGCIBGFAG_EFEKBKAEAAC_OFFSET))(this);
	}

	::System::Void PLFIDDFPJPP(::EBCLJGKEICM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + INFGCIBGFAG_PLFIDDFPJPP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void POLHGJHEEHA(::MoleMole::NotificationBadgeEx* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NotificationBadgeEx*))((::PBYTE)hIl2Cpp + INFGCIBGFAG_POLHGJHEEHA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DOBEPBGCGFG(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + INFGCIBGFAG_DOBEPBGCGFG_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::NotificationBadgeEx* EJHMONGOIJM()
	{
		return ((::MoleMole::NotificationBadgeEx*(*)(::PVOID))((::PBYTE)hIl2Cpp + INFGCIBGFAG_EJHMONGOIJM_OFFSET))(this);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INFGCIBGFAG_OOMHGIGLFKE_OFFSET))(this);
	}

	::MonoUITableScrollV2* LCBDIFNJFBP()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + INFGCIBGFAG_LCBDIFNJFBP_OFFSET))(this);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INFGCIBGFAG_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void BLJFANAPEFA(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + INFGCIBGFAG_BLJFANAPEFA_OFFSET))(this, HNKPIJBBEMN);
	}
};

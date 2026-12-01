#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define CMKHNFGILLC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17637AF0)
#define CMKHNFGILLC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17637990)
#define CMKHNFGILLC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17637650)
#define CMKHNFGILLC__CTOR_OFFSET UNITYSDK_OFFSET(0x17637AE0)

inline static constexpr unsigned int CMKHNFGILLC_TypeDefinitionIndex = 66070;

class CMKHNFGILLC : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* FBEEMPGDFMD; // 0x18
	::MoleMole::MonoGamepadSelectable* DBDHBIMMDKN; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* EJIGDILCDIN; // 0x28
	::UnityEngine::RectTransform* LCFIDFJGIAH; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MKEMLEMLICO; // 0x38
	::FBHGBBPGIDE* OIFPCKOECFI; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x48
	::UnityEngine::RectTransform* FDOIIPIAIFM; // 0x50
	::UnityEngine::Animation* HBEAJPKBJPN; // 0x58
	::UnityEngine::RectTransform* NMBLDEIPIDM; // 0x60
	::UnityEngine::Transform* HIHANOHEFHD; // 0x68
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x70
	::UnityEngine::RectTransform* LMFPBBLGOBI; // 0x78
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x80
	::UnityEngine::UI::Extension::UITimeWidget* OLGDFJNAMAD; // 0x88
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x90
	::UnityEngine::RectTransform* IJMOIHGIMNE; // 0x98
	::UnityEngine::Transform* JPFBNLNIGEJ; // 0xA0
	::FBHGBBPGIDE* BAHDGOLIIAI; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKHNFGILLC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CMKHNFGILLC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMKHNFGILLC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CMKHNFGILLC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

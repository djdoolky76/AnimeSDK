#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define EGMNKJDLCDF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17177460)
#define EGMNKJDLCDF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x171773D0)
#define EGMNKJDLCDF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x171771A0)
#define EGMNKJDLCDF__CTOR_OFFSET UNITYSDK_OFFSET(0x17177450)

inline static constexpr unsigned int EGMNKJDLCDF_TypeDefinitionIndex = 88972;

class EGMNKJDLCDF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x18
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HJHCCCLDCOF; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MPNKENAHPIG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* GLPFJKDMOFI; // 0x38
	::UnityEngine::GameObject* HFJDKPDABDI; // 0x40
	::MoleMole::NotificationBadgeEx* LAIBGOPGLJB; // 0x48
	::UnityEngine::UI::Extension::UIToggleButton* PLACIGFJKJC; // 0x50
	::UnityEngine::RectTransform* CAIDLBGJCLA; // 0x58
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGMNKJDLCDF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EGMNKJDLCDF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EGMNKJDLCDF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGMNKJDLCDF_OOMHGIGLFKE_OFFSET))(this);
	}
};

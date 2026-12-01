#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define BCPOPAJPKGK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17DC69A0)
#define BCPOPAJPKGK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17DC6800)
#define BCPOPAJPKGK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17DC6530)
#define BCPOPAJPKGK__CTOR_OFFSET UNITYSDK_OFFSET(0x17DC6990)

inline static constexpr unsigned int BCPOPAJPKGK_TypeDefinitionIndex = 79133;

class BCPOPAJPKGK : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* AOEPHCLMBCB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x20
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* BBAFADEHPPB; // 0x30
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x38
	::FBHGBBPGIDE* BLNGBGLIAMK; // 0x40
	::UnityEngine::RectTransform* LLIKBKDGBMK; // 0x48
	::FBHGBBPGIDE* HNKPBOGDHLE; // 0x50
	::FBHGBBPGIDE* DGDCNNDFFAJ; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* MFKPMIDBILG; // 0x60
	::UnityEngine::Transform* BICBJJJPGMF; // 0x68
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x70
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x78
	::UnityEngine::Transform* OOHPOAJOOHK; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCPOPAJPKGK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BCPOPAJPKGK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCPOPAJPKGK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BCPOPAJPKGK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

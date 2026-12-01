#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define AFNEDNGHOCF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A81520)
#define AFNEDNGHOCF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A813A0)
#define AFNEDNGHOCF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A81090)
#define AFNEDNGHOCF__CTOR_OFFSET UNITYSDK_OFFSET(0x13A81510)

inline static constexpr unsigned int AFNEDNGHOCF_TypeDefinitionIndex = 56190;

class AFNEDNGHOCF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* OOHPOAJOOHK; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x20
	::FBHGBBPGIDE* BLNGBGLIAMK; // 0x28
	::MoleMole::MonoGamepadCustomList* MDOFHNBPPOL; // 0x30
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x38
	::FBHGBBPGIDE* DGDCNNDFFAJ; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* KBEJLJNIPGI; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* BBAFADEHPPB; // 0x50
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* MFKPMIDBILG; // 0x60
	::FBHGBBPGIDE* HNKPBOGDHLE; // 0x68
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x70
	::FBHGBBPGIDE* AOEPHCLMBCB; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* IINKBNCEHPG; // 0x80
	::UnityEngine::Transform* BICBJJJPGMF; // 0x88
	::UnityEngine::RectTransform* LLIKBKDGBMK; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* HDJBHCBLEEN; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNEDNGHOCF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFNEDNGHOCF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFNEDNGHOCF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFNEDNGHOCF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

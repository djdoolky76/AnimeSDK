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

#define CGIMDAFBDCG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18F5BAB0)
#define CGIMDAFBDCG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18F5B910)
#define CGIMDAFBDCG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F5B640)
#define CGIMDAFBDCG__CTOR_OFFSET UNITYSDK_OFFSET(0x18F5BAA0)

inline static constexpr unsigned int CGIMDAFBDCG_TypeDefinitionIndex = 69374;

class CGIMDAFBDCG : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* BLNGBGLIAMK; // 0x18
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x20
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x30
	::UnityEngine::RectTransform* LLIKBKDGBMK; // 0x38
	::FBHGBBPGIDE* AOEPHCLMBCB; // 0x40
	::FBHGBBPGIDE* DGDCNNDFFAJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MFKPMIDBILG; // 0x50
	::UnityEngine::Transform* OOHPOAJOOHK; // 0x58
	::FBHGBBPGIDE* HNKPBOGDHLE; // 0x60
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x68
	::UnityEngine::Transform* BICBJJJPGMF; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* BBAFADEHPPB; // 0x78
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGIMDAFBDCG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CGIMDAFBDCG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CGIMDAFBDCG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGIMDAFBDCG_OOMHGIGLFKE_OFFSET))(this);
	}
};

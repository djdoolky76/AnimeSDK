#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CCBOGOPAABN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1542D340)
#define CCBOGOPAABN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1542D230)
#define CCBOGOPAABN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1542CFE0)
#define CCBOGOPAABN__CTOR_OFFSET UNITYSDK_OFFSET(0x1542D330)

inline static constexpr unsigned int CCBOGOPAABN_TypeDefinitionIndex = 72632;

class CCBOGOPAABN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* AJCMMFNGNHG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MLHGILCIKBG; // 0x20
	::UnityEngine::RectTransform* HPGCJFPHPKB; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* ENJIFKAJDHD; // 0x30
	::FBHGBBPGIDE* HIBNPLCAHCP; // 0x38
	::UnityEngine::RectTransform* KEKJOBEIMCH; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48
	::EBCLJGKEICM* ENGOCEEEJKB; // 0x50
	::UnityEngine::Transform* HGAAFIKOHJC; // 0x58
	::UnityEngine::RectTransform* EPIBDOLKAJO; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBOGOPAABN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CCBOGOPAABN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CCBOGOPAABN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCBOGOPAABN_OOMHGIGLFKE_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define ENCIIOLIFGE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AC8D000)
#define ENCIIOLIFGE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AC8CF50)
#define ENCIIOLIFGE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AC8CD60)
#define ENCIIOLIFGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC8CFF0)

inline static constexpr unsigned int ENCIIOLIFGE_TypeDefinitionIndex = 85903;

class ENCIIOLIFGE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* AJCMMFNGNHG; // 0x18
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x20
	::UnityEngine::UI::Extension::UITabButton* DBJPHINPMHJ; // 0x28
	::UnityEngine::RectTransform* FHCPOAENJDB; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x40
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENCIIOLIFGE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENCIIOLIFGE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENCIIOLIFGE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENCIIOLIFGE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoGeneralLevelUpConfig;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GLILPKEJNID_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12DB3CC0)
#define GLILPKEJNID_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12DB3C10)
#define GLILPKEJNID_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12DB3990)
#define GLILPKEJNID__CTOR_OFFSET UNITYSDK_OFFSET(0x12DB3CB0)

inline static constexpr unsigned int GLILPKEJNID_TypeDefinitionIndex = 53890;

class GLILPKEJNID : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* BELADGPACOJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x20
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* MLLJCEELIDA; // 0x28
	::JCDKDPFBJEG* KKDGDLEJEGH; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* OJGOLNCHPPE; // 0x38
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* FEJJECNIAPF; // 0x50
	::MonoGeneralLevelUpConfig* LJCBHDIOOEK; // 0x58
	::UnityEngine::RectTransform* DCDMEMGNCNA; // 0x60
	::UnityEngine::RectTransform* MGLLJHPKFGE; // 0x68
	::UnityEngine::UI::Text* LJIAJLGLBID; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLILPKEJNID__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLILPKEJNID_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLILPKEJNID_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLILPKEJNID_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EMKEJFPIFPA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14471500)
#define EMKEJFPIFPA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14471370)
#define EMKEJFPIFPA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14470FD0)
#define EMKEJFPIFPA__CTOR_OFFSET UNITYSDK_OFFSET(0x144714F0)

inline static constexpr unsigned int EMKEJFPIFPA_TypeDefinitionIndex = 91384;

class EMKEJFPIFPA : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* KICGEEBGANK; // 0x18
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* LJIAJLGLBID; // 0x28
	::UnityEngine::GameObject* MDBBMCHHCMB; // 0x30
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* PJGOLNAJBIA; // 0x40
	::UnityEngine::RectTransform* CAMDJBBCHHM; // 0x48
	::FBHGBBPGIDE* EGBDMLGIPCP; // 0x50
	::FBHGBBPGIDE* JOGKPDEGLDG; // 0x58
	::UnityEngine::CanvasGroup* DMCLMHJEDPL; // 0x60
	::EBCLJGKEICM* CDPDNKAANGC; // 0x68
	::FBHGBBPGIDE* BGEMONABFDA; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* NOHOIGDJHIC; // 0x78
	::FBHGBBPGIDE* LLLIPGHDNLD; // 0x80
	::UnityEngine::RectTransform* HNMMGKMLPGK; // 0x88
	::UnityEngine::RectTransform* MIGEJFFOLIJ; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* LKCGMMAOHMN; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* CBMIMCINHJC; // 0xA0
	::MonoUITableScrollV2* LDLPBPEOPGJ; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* HIOJMFDEDGE; // 0xB0
	::EBCLJGKEICM* HIHFKLOAJNC; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKEJFPIFPA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EMKEJFPIFPA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EMKEJFPIFPA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMKEJFPIFPA_OOMHGIGLFKE_OFFSET))(this);
	}
};

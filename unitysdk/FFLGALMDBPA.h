#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define FFLGALMDBPA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1671EE50)
#define FFLGALMDBPA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1671ED60)
#define FFLGALMDBPA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1671EB30)
#define FFLGALMDBPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1671EE40)

inline static constexpr unsigned int FFLGALMDBPA_TypeDefinitionIndex = 81423;

class FFLGALMDBPA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* NAJDANGMEBB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AOBCPGALPKN; // 0x20
	::UnityEngine::GameObject* DCJCICLIIMH; // 0x28
	::EBCLJGKEICM* NHPKDHHIFFM; // 0x30
	::UnityEngine::GameObject* AJCMMFNGNHG; // 0x38
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x40
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x48
	::UnityEngine::CanvasGroup* AONDJJNMPCD; // 0x50
	::UnityEngine::UI::Extension::UITabButton* DBJPHINPMHJ; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLGALMDBPA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFLGALMDBPA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFLGALMDBPA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FFLGALMDBPA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

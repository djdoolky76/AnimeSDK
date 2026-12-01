#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class HorizontalLayoutGroup; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IIJPBJJGGNM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CB3BCB0)
#define IIJPBJJGGNM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CB3BBE0)
#define IIJPBJJGGNM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CB3B9D0)
#define IIJPBJJGGNM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB3BCA0)

inline static constexpr unsigned int IIJPBJJGGNM_TypeDefinitionIndex = 54891;

class IIJPBJJGGNM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x18
	::UnityEngine::GameObject* NPCLGHJLDED; // 0x20
	::EBCLJGKEICM* KGNHIDIMIDG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* EGDOLOLBLAN; // 0x30
	::UnityEngine::UI::HorizontalLayoutGroup* JKNFNMNNOFD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* CKFLABPCHJD; // 0x40
	::UnityEngine::GameObject* PHGPKOAAENM; // 0x48
	::UnityEngine::GameObject* DJMPBNHONHI; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* FLAKCEEKJIH; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIJPBJJGGNM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIJPBJJGGNM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIJPBJJGGNM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIJPBJJGGNM_OOMHGIGLFKE_OFFSET))(this);
	}
};

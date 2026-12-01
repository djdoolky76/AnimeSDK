#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIInputFieldEx; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CIFFHBJFLBK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13949E80)
#define CIFFHBJFLBK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13949D20)
#define CIFFHBJFLBK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x139499E0)
#define CIFFHBJFLBK__CTOR_OFFSET UNITYSDK_OFFSET(0x13949E70)

inline static constexpr unsigned int CIFFHBJFLBK_TypeDefinitionIndex = 95459;

class CIFFHBJFLBK : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* OIEKNENEGHB; // 0x18
	::UnityEngine::UI::Text* FIGMMDEOBEP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0x28
	::EBCLJGKEICM* BPEDIHBAJAC; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HCKIECDHLOK; // 0x38
	::MoleMole::MonoGamepadModule* JOIBMAGOHPO; // 0x40
	::UnityEngine::Transform* NDFJCLGAIOP; // 0x48
	::UnityEngine::Transform* FKJACPEMBGP; // 0x50
	::MoleMole::UIInputFieldEx* DCGIDEGEPDC; // 0x58
	::EBCLJGKEICM* PPCMILLBGKJ; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* ACNALPLKBCC; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* CGGCOEJMKED; // 0x70
	::UnityEngine::UI::Text* ICOMPHHPADM; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* NCPNKGNHJBG; // 0x80
	::UnityEngine::UI::Text* OOEPMDABEKJ; // 0x88
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x90
	::UnityEngine::UI::Text* APKFKKIEAEN; // 0x98
	::EBCLJGKEICM* LLKMOJFLNMH; // 0xA0
	::MoleMole::MonoGamepadModule* PJHEKLGAGEH; // 0xA8
	::UnityEngine::GameObject* PKGIJLMGOJC; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFFHBJFLBK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CIFFHBJFLBK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFFHBJFLBK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CIFFHBJFLBK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

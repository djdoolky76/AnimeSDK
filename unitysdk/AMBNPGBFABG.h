#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AMBNPGBFABG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13834810)
#define AMBNPGBFABG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13834780)
#define AMBNPGBFABG_OPDLBELABMG_OFFSET UNITYSDK_OFFSET(0x13834630)
#define AMBNPGBFABG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x138342A0)
#define AMBNPGBFABG__CTOR_OFFSET UNITYSDK_OFFSET(0x13834800)

inline static constexpr unsigned int AMBNPGBFABG_TypeDefinitionIndex = 49960;

class AMBNPGBFABG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* DLININLIKCE; // 0x20
	::UnityEngine::RectTransform* AHPBNHMPOLD; // 0x28
	::UnityEngine::GameObject* CLANENJEHLL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KLOEDCLBMGD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* EHHOJEDCDPH; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* EAGHHNJEJCI; // 0x48
	::UnityEngine::RectTransform* BBKLOFHLFKN; // 0x50
	::UnityEngine::GameObject* ENDLCIEIGJB; // 0x58
	::UnityEngine::CanvasGroup* JMEADPJNOEJ; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* FDDGHAKGEEK; // 0x68
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* JMFCBJKHFDI; // 0x78
	::UnityEngine::RectTransform* AJCMMFNGNHG; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* FNDLHHGEOFO; // 0x88
	::UnityEngine::GameObject* BALGHHACGPJ; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* EANFDFHFEAC; // 0x98
	::UnityEngine::RectTransform* GHHDKFPCFFJ; // 0xA0
	::EBCLJGKEICM* JNLMAKNBPLP; // 0xA8
	::UnityEngine::GameObject* LJCLGNLNBGL; // 0xB0
	::UnityEngine::UI::Extension::UILocalizationText* KGMCEFLAABD; // 0xB8
	::MoleMole::MonoGamepadSelectable* MIDCOCPAIMH; // 0xC0
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0xC8
	::UnityEngine::RectTransform* CBPGAIIGLAH; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMBNPGBFABG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMBNPGBFABG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMBNPGBFABG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMBNPGBFABG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>* OPDLBELABMG(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::UnityEngine::RectTransform*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AMBNPGBFABG_OPDLBELABMG_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EMLEDOLAEME_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x156D88F0)
#define EMLEDOLAEME_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x156D87B0)
#define EMLEDOLAEME_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x156D85C0)
#define EMLEDOLAEME__CTOR_OFFSET UNITYSDK_OFFSET(0x156D88E0)

inline static constexpr unsigned int EMLEDOLAEME_TypeDefinitionIndex = 93603;

class EMLEDOLAEME : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* BFIMAHCPMJK; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::RectTransform* EPLMHIKNNBJ; // 0x28
	::FBHGBBPGIDE* HCEHGMLFIBD; // 0x30
	::FBHGBBPGIDE* GBBPLCNAJFP; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMLEDOLAEME__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EMLEDOLAEME_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMLEDOLAEME_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EMLEDOLAEME_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

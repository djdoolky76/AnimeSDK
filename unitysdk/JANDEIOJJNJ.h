#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JANDEIOJJNJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18EEE200)
#define JANDEIOJJNJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18EEE110)
#define JANDEIOJJNJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18EEDF10)
#define JANDEIOJJNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18EEE1F0)

inline static constexpr unsigned int JANDEIOJJNJ_TypeDefinitionIndex = 91274;

class JANDEIOJJNJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* DNFOCEKAMFO; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PNJAEEEEMJP; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* ACHJPIDJHIE; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* LHODJLBNNCM; // 0x38
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* LKCGMMAOHMN; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JANDEIOJJNJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JANDEIOJJNJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JANDEIOJJNJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JANDEIOJJNJ_OOMHGIGLFKE_OFFSET))(this);
	}
};

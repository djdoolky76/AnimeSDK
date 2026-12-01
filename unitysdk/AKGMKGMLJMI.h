#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AKGMKGMLJMI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1651CA90)
#define AKGMKGMLJMI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1651C9A0)
#define AKGMKGMLJMI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1651C770)
#define AKGMKGMLJMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1651CA80)

inline static constexpr unsigned int AKGMKGMLJMI_TypeDefinitionIndex = 59005;

class AKGMKGMLJMI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::UnityEngine::Animation* NJHBKCGHBMO; // 0x20
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x28
	::UnityEngine::GameObject* GALFJCKMJNF; // 0x30
	::EBCLJGKEICM* MILKOOFAGAK; // 0x38
	::UnityEngine::GameObject* HIAKOPMLMOH; // 0x40
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MHPEPJJMDFO; // 0x50
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGMKGMLJMI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AKGMKGMLJMI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGMKGMLJMI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AKGMKGMLJMI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

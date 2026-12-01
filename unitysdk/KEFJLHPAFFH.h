#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KEFJLHPAFFH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15B4A510)
#define KEFJLHPAFFH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15B4A410)
#define KEFJLHPAFFH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15B4A160)
#define KEFJLHPAFFH__CTOR_OFFSET UNITYSDK_OFFSET(0x15B4A500)

inline static constexpr unsigned int KEFJLHPAFFH_TypeDefinitionIndex = 82718;

class KEFJLHPAFFH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* NJLHLFNNHDH; // 0x18
	::FBHGBBPGIDE* NJEGNGGCLOJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* EAJDJGFLDEG; // 0x28
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FJHOCGAALIN; // 0x38
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x40
	::FBHGBBPGIDE* OGBNJFCGJAB; // 0x48
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x50
	::FBHGBBPGIDE* ANIEHCHCGAK; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* AGLCLBNICKE; // 0x60
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x68
	::UnityEngine::GameObject* MILHJJPJKFB; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFJLHPAFFH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEFJLHPAFFH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEFJLHPAFFH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEFJLHPAFFH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

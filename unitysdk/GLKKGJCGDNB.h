#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GLKKGJCGDNB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16856B00)
#define GLKKGJCGDNB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16856A70)
#define GLKKGJCGDNB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16856900)
#define GLKKGJCGDNB__CTOR_OFFSET UNITYSDK_OFFSET(0x16856AF0)

inline static constexpr unsigned int GLKKGJCGDNB_TypeDefinitionIndex = 78131;

class GLKKGJCGDNB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HMGKBKAPBLA; // 0x18
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* BCMEHODPCKN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLKKGJCGDNB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLKKGJCGDNB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLKKGJCGDNB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLKKGJCGDNB_OOMHGIGLFKE_OFFSET))(this);
	}
};

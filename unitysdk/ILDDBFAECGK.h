#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ILDDBFAECGK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14BE8390)
#define ILDDBFAECGK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14BE8300)
#define ILDDBFAECGK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14BE8100)
#define ILDDBFAECGK__CTOR_OFFSET UNITYSDK_OFFSET(0x14BE8380)

inline static constexpr unsigned int ILDDBFAECGK_TypeDefinitionIndex = 54486;

class ILDDBFAECGK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* KDBLOGLBGKB; // 0x18
	::UnityEngine::UI::Text* PAFKODNOCFK; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::EBCLJGKEICM* IONDFHEJMDK; // 0x30
	::MonoUITableScrollV2* BEJIGBNOLGE; // 0x38
	::UnityEngine::UI::Text* GJABFDFNKCL; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* PCMLBGDFFMO; // 0x48
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* HAHLHMINBPG; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILDDBFAECGK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ILDDBFAECGK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ILDDBFAECGK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILDDBFAECGK_OOMHGIGLFKE_OFFSET))(this);
	}
};

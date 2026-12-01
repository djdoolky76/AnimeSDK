#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define BEAEEJGFBOB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CEB16D0)
#define BEAEEJGFBOB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CEB15A0)
#define BEAEEJGFBOB__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEB16C0)

inline static constexpr unsigned int BEAEEJGFBOB_TypeDefinitionIndex = 86490;

class BEAEEJGFBOB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* GJABFDFNKCL; // 0x18
	::UnityEngine::UI::Text* KDBLOGLBGKB; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HAHLHMINBPG; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PCMLBGDFFMO; // 0x38
	::MonoUITableScrollV2* BEJIGBNOLGE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEAEEJGFBOB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BEAEEJGFBOB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BEAEEJGFBOB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

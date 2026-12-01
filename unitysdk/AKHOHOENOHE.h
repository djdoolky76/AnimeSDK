#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AKHOHOENOHE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15793B00)
#define AKHOHOENOHE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15793A70)
#define AKHOHOENOHE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15793820)
#define AKHOHOENOHE__CTOR_OFFSET UNITYSDK_OFFSET(0x15793AF0)

inline static constexpr unsigned int AKHOHOENOHE_TypeDefinitionIndex = 86394;

class AKHOHOENOHE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* BJLIEBANOIE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MAEIFIKBIDK; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::UnityEngine::UI::Text* HBECBIHICJP; // 0x30
	::UnityEngine::RectTransform* LCFMKFKKGOE; // 0x38
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x40
	::BAMNBJMCMFE* LODGEJGAJKF; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* DJNLNEKGCGD; // 0x50
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKHOHOENOHE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AKHOHOENOHE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKHOHOENOHE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AKHOHOENOHE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

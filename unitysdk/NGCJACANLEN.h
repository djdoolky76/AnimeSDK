#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NGCJACANLEN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11EEAB50)
#define NGCJACANLEN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x11EEAAC0)
#define NGCJACANLEN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11EEA870)
#define NGCJACANLEN__CTOR_OFFSET UNITYSDK_OFFSET(0x11EEAB40)

inline static constexpr unsigned int NGCJACANLEN_TypeDefinitionIndex = 94158;

class NGCJACANLEN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* LCFMKFKKGOE; // 0x18
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x20
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x28
	::BAMNBJMCMFE* LODGEJGAJKF; // 0x30
	::MonoUITableScrollV2* OLBCLDIOGMA; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MAEIFIKBIDK; // 0x40
	::MoleMole::MonoGamepadModule* FCJJMOGGGIN; // 0x48
	::UnityEngine::RectTransform* NDJKJGFOGKA; // 0x50
	::UnityEngine::UI::Text* HBECBIHICJP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCJACANLEN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGCJACANLEN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NGCJACANLEN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGCJACANLEN_OOMHGIGLFKE_OFFSET))(this);
	}
};

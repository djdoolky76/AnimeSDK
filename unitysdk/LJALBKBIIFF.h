#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define LJALBKBIIFF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12664DC0)
#define LJALBKBIIFF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12664CF0)
#define LJALBKBIIFF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12664B80)
#define LJALBKBIIFF__CTOR_OFFSET UNITYSDK_OFFSET(0x12664DB0)

inline static constexpr unsigned int LJALBKBIIFF_TypeDefinitionIndex = 41150;

class LJALBKBIIFF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* KNECIIEDELH; // 0x18
	::UnityEngine::UI::Extension::UIToggleButton* JNLMAKNBPLP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJALBKBIIFF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LJALBKBIIFF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJALBKBIIFF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LJALBKBIIFF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

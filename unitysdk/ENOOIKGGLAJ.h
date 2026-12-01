#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ENOOIKGGLAJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1731A1B0)
#define ENOOIKGGLAJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1731A0E0)
#define ENOOIKGGLAJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17319DC0)
#define ENOOIKGGLAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1731A1A0)

inline static constexpr unsigned int ENOOIKGGLAJ_TypeDefinitionIndex = 94523;

class ENOOIKGGLAJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* BDHFLNLALDA; // 0x18
	::JCDKDPFBJEG* NBPGOKIILAN; // 0x20
	::UnityEngine::Transform* DEGOBHDMKLP; // 0x28
	::UnityEngine::Transform* HNBOGLHEBMM; // 0x30
	::FBHGBBPGIDE* PAAJBINIGLO; // 0x38
	::UnityEngine::Transform* ENOABPMEECK; // 0x40
	::UnityEngine::Transform* MDGAOFFNKJO; // 0x48
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x50
	::EBCLJGKEICM* EICFDABPADG; // 0x58
	::UnityEngine::Transform* DLJBMNBEJDE; // 0x60
	::UnityEngine::Transform* GDGBLBJDDDD; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* LIPEJMOJPCE; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x78
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* AJGOLHNHOKP; // 0x88
	::UnityEngine::RectTransform* NPEEALPDHCC; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOOIKGGLAJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENOOIKGGLAJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ENOOIKGGLAJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOOIKGGLAJ_OOMHGIGLFKE_OFFSET))(this);
	}
};

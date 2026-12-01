#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NBKAGNBDBMK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16AD69B0)
#define NBKAGNBDBMK_JEGKCMDJKHB_OFFSET UNITYSDK_OFFSET(0x16AD6A50)
#define NBKAGNBDBMK_MIHLBEEIKME_OFFSET UNITYSDK_OFFSET(0x16AD6910)
#define NBKAGNBDBMK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16AD6870)
#define NBKAGNBDBMK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16AD6630)
#define NBKAGNBDBMK__CTOR_OFFSET UNITYSDK_OFFSET(0x16AD69A0)

inline static constexpr unsigned int NBKAGNBDBMK_TypeDefinitionIndex = 50914;

class NBKAGNBDBMK : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* HBEAJPKBJPN; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x28
	::FBHGBBPGIDE* JIEIAPFFDKO; // 0x30
	::UnityEngine::RectTransform* BIKKOGALHHD; // 0x38
	::FBHGBBPGIDE* MNHIHECFBAG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MPNKENAHPIG; // 0x48
	::JCDKDPFBJEG* HNGAKGGLODF; // 0x50
	::UnityEngine::GameObject* JDAAOLGNCKK; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKAGNBDBMK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NBKAGNBDBMK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Boolean MIHLBEEIKME(::MoleMole::UIControlCollection* MEGAAJPIGIE, ::LMFCMMCLHCM* JNENDHHADDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + NBKAGNBDBMK_MIHLBEEIKME_OFFSET))(this, MEGAAJPIGIE, JNENDHHADDN);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBKAGNBDBMK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NBKAGNBDBMK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean JEGKCMDJKHB(::MoleMole::UIControlCollection* JHCNJMPAMGC, ::LMFCMMCLHCM* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + NBKAGNBDBMK_JEGKCMDJKHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

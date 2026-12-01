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

#define LIBINLFHLJC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x183D2C00)
#define LIBINLFHLJC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x183D2B10)
#define LIBINLFHLJC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x183D28D0)
#define LIBINLFHLJC__CTOR_OFFSET UNITYSDK_OFFSET(0x183D2BF0)

inline static constexpr unsigned int LIBINLFHLJC_TypeDefinitionIndex = 95243;

class LIBINLFHLJC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* MPNKENAHPIG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x20
	::JCDKDPFBJEG* HBEAJPKBJPN; // 0x28
	::FBHGBBPGIDE* JIEIAPFFDKO; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x38
	::UnityEngine::GameObject* JDAAOLGNCKK; // 0x40
	::UnityEngine::RectTransform* BIKKOGALHHD; // 0x48
	::JCDKDPFBJEG* HNGAKGGLODF; // 0x50
	::FBHGBBPGIDE* MNHIHECFBAG; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBINLFHLJC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIBINLFHLJC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIBINLFHLJC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIBINLFHLJC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IILAJGGEAFA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19D17800)
#define IILAJGGEAFA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19D17600)
#define IILAJGGEAFA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19D17200)
#define IILAJGGEAFA__CTOR_OFFSET UNITYSDK_OFFSET(0x19D177F0)

inline static constexpr unsigned int IILAJGGEAFA_TypeDefinitionIndex = 46186;

class IILAJGGEAFA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FGDIMJDDNBF; // 0x18
	::FBHGBBPGIDE* CFILDEKBMED; // 0x20
	::FBHGBBPGIDE* HMIIIAEKAJO; // 0x28
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x30
	::FBHGBBPGIDE* HCCBBDGAJFA; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* KLFFEJCBLOO; // 0x40
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x48
	::FBHGBBPGIDE* NNOMKJIHKFN; // 0x50
	::FBHGBBPGIDE* JMEJEGPDENB; // 0x58
	::FBHGBBPGIDE* CJEOGCDDKNJ; // 0x60
	::UnityEngine::GameObject* EJPJBHEMKHB; // 0x68
	::UnityEngine::GameObject* IAOJDCOGFFC; // 0x70
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x78
	::UnityEngine::GameObject* KPMLMBNHPJD; // 0x80
	::UnityEngine::CanvasGroup* MPDMBOMJAJM; // 0x88
	::FBHGBBPGIDE* DHPGKAPHBGH; // 0x90
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x98
	::UnityEngine::Transform* HNPIJKOBMIC; // 0xA0
	::UnityEngine::Transform* HKNCFDMAGFP; // 0xA8
	::UnityEngine::RectTransform* FGEPJMDDCDM; // 0xB0
	::FBHGBBPGIDE* AKMBEMLOCMH; // 0xB8
	::UnityEngine::RectTransform* JIGBCFCHMMJ; // 0xC0
	::UnityEngine::UI::Extension::UILocalizationText* KCHDGEOLKLO; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILAJGGEAFA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IILAJGGEAFA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IILAJGGEAFA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IILAJGGEAFA_OOMHGIGLFKE_OFFSET))(this);
	}
};

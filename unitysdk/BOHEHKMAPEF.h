#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define BOHEHKMAPEF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x126C8720)
#define BOHEHKMAPEF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x126C8650)
#define BOHEHKMAPEF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x126C8400)
#define BOHEHKMAPEF__CTOR_OFFSET UNITYSDK_OFFSET(0x126C8710)

inline static constexpr unsigned int BOHEHKMAPEF_TypeDefinitionIndex = 49066;

class BOHEHKMAPEF : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* GIIIBLBGLAD; // 0x18
	::UnityEngine::RectTransform* KLJFCEIHNFG; // 0x20
	::FBHGBBPGIDE* MFKGCGAFEMF; // 0x28
	::UnityEngine::GameObject* POEFPJONHBK; // 0x30
	::UnityEngine::RectTransform* PAHMMOMNIFE; // 0x38
	::FBHGBBPGIDE* HNDANGJACAM; // 0x40
	::UnityEngine::RectTransform* PNDFNAIKMNA; // 0x48
	::UnityEngine::GameObject* JPJNFABBNHH; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* BBIPPJDKLAB; // 0x58
	::UnityEngine::RectTransform* CGEBPJMNMDE; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOHEHKMAPEF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BOHEHKMAPEF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOHEHKMAPEF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BOHEHKMAPEF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

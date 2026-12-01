#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define AJJDIEKDLKK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x146BB8F0)
#define AJJDIEKDLKK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x146BB7D0)
#define AJJDIEKDLKK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146BB510)
#define AJJDIEKDLKK__CTOR_OFFSET UNITYSDK_OFFSET(0x146BB8E0)

inline static constexpr unsigned int AJJDIEKDLKK_TypeDefinitionIndex = 51027;

class AJJDIEKDLKK : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* IMCIDAEDPNF; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* LEBEBKNKCPM; // 0x28
	::GAHFEIFNJIF_1<::System::Object*>* HBCGDOHGEGD; // 0x30
	::EBCLJGKEICM* OCHFBLELMPF; // 0x38
	::GAHFEIFNJIF_1<::System::Object*>* OABJLDKLFMJ; // 0x40
	::MonoUITableScrollV2* GNCFPNNDHAH; // 0x48
	::EBCLJGKEICM* MLIGMEKIHOC; // 0x50
	::UnityEngine::GameObject* FOAJFBPBMHF; // 0x58
	::UnityEngine::RectTransform* GEOAIBOHOOK; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJJDIEKDLKK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJJDIEKDLKK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJJDIEKDLKK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJJDIEKDLKK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

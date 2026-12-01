#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIActivityCompRewardBtnGroupWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define DDOPBEGJGFG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1764D9D0)
#define DDOPBEGJGFG_LGNHBBJKIHC_OFFSET UNITYSDK_OFFSET(0x1764D6E0)
#define DDOPBEGJGFG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1764D8D0)
#define DDOPBEGJGFG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1764D3C0)
#define DDOPBEGJGFG__CTOR_OFFSET UNITYSDK_OFFSET(0x1764D9C0)

inline static constexpr unsigned int DDOPBEGJGFG_TypeDefinitionIndex = 91551;

class DDOPBEGJGFG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x18
	::EBCLJGKEICM* IONDFHEJMDK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* DELJCCCKMGO; // 0x28
	::BAMNBJMCMFE* LLOCCLOJDCJ; // 0x30
	::UnityEngine::RectTransform* HFAAOJGDBBP; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompRewardBtnGroupWidgetController*>* CKPELOGNGLC; // 0x40
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x48
	::MoleMole::MonoGamepadModule* GDCFBJDOBAJ; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x58
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* JLKNGIMLPOM; // 0x60
	::JCDKDPFBJEG* GGDHKFOILDH; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* HCOGNKEALKH; // 0x70
	::UnityEngine::RectTransform* KHANFGMKLAJ; // 0x78
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOPBEGJGFG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDOPBEGJGFG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDOPBEGJGFG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDOPBEGJGFG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* LGNHBBJKIHC(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDOPBEGJGFG_LGNHBBJKIHC_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}
};

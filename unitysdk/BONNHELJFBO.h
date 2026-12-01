#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadTabButtonGroup; }
namespace MoleMole { class UIActivityCompWeekRewardBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define BONNHELJFBO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1540A940)
#define BONNHELJFBO_LGNHBBJKIHC_OFFSET UNITYSDK_OFFSET(0x1540A680)
#define BONNHELJFBO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1540A870)
#define BONNHELJFBO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1540A380)
#define BONNHELJFBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1540A930)

inline static constexpr unsigned int BONNHELJFBO_TypeDefinitionIndex = 68969;

class BONNHELJFBO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* HADOBHPBDLE; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x28
	::MoleMole::MonoGamepadTabButtonGroup* BFNAFBKCCCM; // 0x30
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* JLKNGIMLPOM; // 0x38
	::MoleMole::UIGeneralButtonController* MDENBNEAHOD; // 0x40
	::BAMNBJMCMFE* LLOCCLOJDCJ; // 0x48
	::JCDKDPFBJEG* GGDHKFOILDH; // 0x50
	::UnityEngine::GameObject* EBPJHNAGMNG; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x60
	::UnityEngine::GameObject* BBHMFMKLEPH; // 0x68
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* IIKNCMGNGNF; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BONNHELJFBO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BONNHELJFBO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BONNHELJFBO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* LGNHBBJKIHC(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BONNHELJFBO_LGNHBBJKIHC_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BONNHELJFBO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIActivityCompWeekRewardBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define IEMPJHNKOGH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x155FFCB0)
#define IEMPJHNKOGH_LGNHBBJKIHC_OFFSET UNITYSDK_OFFSET(0x155FF9F0)
#define IEMPJHNKOGH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x155FFBE0)
#define IEMPJHNKOGH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x155FF710)
#define IEMPJHNKOGH__CTOR_OFFSET UNITYSDK_OFFSET(0x155FFCA0)

inline static constexpr unsigned int IEMPJHNKOGH_TypeDefinitionIndex = 46723;

class IEMPJHNKOGH : public ::NCDBOLPGMJP
{
public:
	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* JLKNGIMLPOM; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GHLHBIOPKIM; // 0x20
	::JCDKDPFBJEG* GGDHKFOILDH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* ENHLDAEHPIC; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* IIKNCMGNGNF; // 0x38
	::UnityEngine::UI::Extension::UITabButtonGroup* LLOCCLOJDCJ; // 0x40
	::FBHGBBPGIDE* HADOBHPBDLE; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* EOBKALNOJPC; // 0x50
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* IMMIFMJOCMK; // 0x60
	::UnityEngine::RectTransform* NPEEALPDHCC; // 0x68
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEMPJHNKOGH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEMPJHNKOGH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>* LGNHBBJKIHC(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* LCDJGKMCPIG)
	{
		return ((::System::Collections::Generic::List_1<::GAHFEIFNJIF_1<::System::Object*>*>*(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEMPJHNKOGH_LGNHBBJKIHC_OFFSET))(this, CFMIJDHCKFN, LCDJGKMCPIG);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IEMPJHNKOGH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEMPJHNKOGH_OOMHGIGLFKE_OFFSET))(this);
	}
};

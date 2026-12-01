#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIDoubleTipsInfoWidgetController; }
namespace MoleMole { class UIWishlistTargetAvatarPopupWidgetController; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define HNKCCMDCBMF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11661230)
#define HNKCCMDCBMF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x116610C0)
#define HNKCCMDCBMF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11660DB0)
#define HNKCCMDCBMF__CTOR_OFFSET UNITYSDK_OFFSET(0x11661220)

inline static constexpr unsigned int HNKCCMDCBMF_TypeDefinitionIndex = 65314;

class HNKCCMDCBMF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* OLAFJLAHPCJ; // 0x18
	::GAHFEIFNJIF_1<::System::Object*>* NDMHCIHKCEB; // 0x20
	::UnityEngine::UI::Extension::UITabButtonGroup* PBOCFCFMNFG; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIWishlistTargetAvatarPopupWidgetController*>* KEFOJJHJNFJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NBNHHKNLPMG; // 0x38
	::FBHGBBPGIDE* DHICIBDLKDL; // 0x40
	::GAHFEIFNJIF_1<::System::Object*>* DBIFPLCPPIB; // 0x48
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x50
	::EBCLJGKEICM* ABMLHIKLDJG; // 0x58
	::DKHLMKMHCDN_1<::MoleMole::UIDoubleTipsInfoWidgetController*>* DAHOGDMALOP; // 0x60
	::FBHGBBPGIDE* OJLBHPLOGEK; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNKCCMDCBMF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HNKCCMDCBMF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HNKCCMDCBMF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNKCCMDCBMF_OOMHGIGLFKE_OFFSET))(this);
	}
};

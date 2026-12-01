#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIEquipStateController; }
namespace MoleMole { class UIGeneralEquipDetailV2WidgetController; }
namespace MoleMole { class UIGeneralSortWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;

#define LGDAGMIIJCP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13F36000)
#define LGDAGMIIJCP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13F35E80)
#define LGDAGMIIJCP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13F35AD0)
#define LGDAGMIIJCP__CTOR_OFFSET UNITYSDK_OFFSET(0x13F35FF0)

inline static constexpr unsigned int LGDAGMIIJCP_TypeDefinitionIndex = 95458;

class LGDAGMIIJCP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* BGJMCEFLFEP; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralSortWidgetController*>* JHHKEMMPGOD; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* JDPNGLIJEOG; // 0x30
	::UnityEngine::RectTransform* IDJHLFGALCP; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* HIPCDDONCIC; // 0x40
	::UnityEngine::GameObject* IMGMFAJCEHB; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralEquipDetailV2WidgetController*>* LKLHICIBIFJ; // 0x50
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x58
	::UnityEngine::RectTransform* IMIFPNIKKGG; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* LJIAJLGLBID; // 0x68
	::MonoUITableScrollV2* IMJOHIGALGA; // 0x70
	::MonoUITableScrollV2* DBOKNBGDLLN; // 0x78
	::UnityEngine::RectTransform* EACOCEIDEHB; // 0x80
	::MoleMole::UIEquipStateController* EBNLKECJPJL; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* MLLJCEELIDA; // 0x90
	::EBCLJGKEICM* IONDFHEJMDK; // 0x98
	::UnityEngine::GameObject* EJLOCDCBMHK; // 0xA0
	::MonoUITableScrollV2* BFMAMHCGAJI; // 0xA8
	::FBHGBBPGIDE* CFDGAMEMNNJ; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDAGMIIJCP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LGDAGMIIJCP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGDAGMIIJCP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LGDAGMIIJCP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

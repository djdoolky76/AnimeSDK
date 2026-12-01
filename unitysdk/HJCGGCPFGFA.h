#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UICinemaRewardLevelWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System { class Object; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define HJCGGCPFGFA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1600C780)
#define HJCGGCPFGFA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1600C5D0)
#define HJCGGCPFGFA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1600C260)
#define HJCGGCPFGFA__CTOR_OFFSET UNITYSDK_OFFSET(0x1600C770)

inline static constexpr unsigned int HJCGGCPFGFA_TypeDefinitionIndex = 78401;

class HJCGGCPFGFA : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* GFBCNEDCIOK; // 0x18
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x20
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* MLLJCEELIDA; // 0x30
	::EBCLJGKEICM* ELNOGCJNHII; // 0x38
	::EBCLJGKEICM* LJNJLBAILFO; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UICinemaRewardLevelWidgetController*>* CMCGKBDFLOC; // 0x48
	::EBCLJGKEICM* DKDCIBMKKFG; // 0x50
	::EBCLJGKEICM* DDPPHNAMKOE; // 0x58
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x60
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x68
	::UnityEngine::GameObject* HGMCOMAGNID; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* LJIAJLGLBID; // 0x78
	::EBCLJGKEICM* LPCCGICEKJB; // 0x80
	::MoleMole::UIGeneralButtonController* MKJDMCOHBBG; // 0x88
	::FBHGBBPGIDE* ILLLANBLEGK; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCGGCPFGFA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HJCGGCPFGFA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HJCGGCPFGFA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJCGGCPFGFA_OOMHGIGLFKE_OFFSET))(this);
	}
};

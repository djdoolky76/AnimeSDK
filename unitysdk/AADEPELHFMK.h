#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralRewardListBtnWidgetController; }
namespace MoleMole { class UITriDiceItemCollectWidgetController; }
namespace System { class Object; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define AADEPELHFMK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15766350)
#define AADEPELHFMK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15766130)
#define AADEPELHFMK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15765D70)
#define AADEPELHFMK__CTOR_OFFSET UNITYSDK_OFFSET(0x15766340)

inline static constexpr unsigned int AADEPELHFMK_TypeDefinitionIndex = 58088;

class AADEPELHFMK : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x18
	::EBCLJGKEICM* JHBMDLNNABN; // 0x20
	::MoleMole::NotificationBadgeEx* MANDFIOKLMF; // 0x28
	::FBHGBBPGIDE* JBMANOJIBHA; // 0x30
	::FBHGBBPGIDE* MHCPMKMCBKB; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralRewardListBtnWidgetController*>* CENHEALDLJM; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* GJABFDFNKCL; // 0x48
	::FBHGBBPGIDE* NOPJIMFHKBI; // 0x50
	::UnityEngine::UI::Extension::UITabButtonGroup* LLOCCLOJDCJ; // 0x58
	::FBHGBBPGIDE* EOJLMNIEMLP; // 0x60
	::MonoUITableScrollV2* OLBCLDIOGMA; // 0x68
	::EBCLJGKEICM* FLHACMMAHPN; // 0x70
	::FBHGBBPGIDE* NPBMKBHKMKD; // 0x78
	::DKHLMKMHCDN_1<::MoleMole::UITriDiceItemCollectWidgetController*>* NLMLLBLOKPK; // 0x80
	::FBHGBBPGIDE* BPJLCEEIFHC; // 0x88
	::GAHFEIFNJIF_1<::System::Object*>* IJGPKIECNDH; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADEPELHFMK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AADEPELHFMK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AADEPELHFMK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AADEPELHFMK_OOMHGIGLFKE_OFFSET))(this);
	}
};

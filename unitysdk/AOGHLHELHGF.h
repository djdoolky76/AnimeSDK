#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralBottomRewardInfoWidgetController; }
namespace MoleMole { class UIItemIconBtnSmallWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define AOGHLHELHGF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A99B70)
#define AOGHLHELHGF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A99A20)
#define AOGHLHELHGF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A996A0)
#define AOGHLHELHGF__CTOR_OFFSET UNITYSDK_OFFSET(0x13A99B60)

inline static constexpr unsigned int AOGHLHELHGF_TypeDefinitionIndex = 42269;

class AOGHLHELHGF : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LJNJLBAILFO; // 0x18
	::UnityEngine::Transform* KFKDHHNPNFB; // 0x20
	::UnityEngine::RectTransform* MFNLPJGDOOO; // 0x28
	::UnityEngine::RectTransform* KBMLKALFIAC; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FDPLPOHGALL; // 0x38
	::UnityEngine::Transform* DFNONOHMMFE; // 0x40
	::UnityEngine::Transform* PCAIKEMFDKF; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralBottomRewardInfoWidgetController*>* GIFLMMGIKLH; // 0x50
	::UnityEngine::RectTransform* LJIIAEIGBLH; // 0x58
	::UnityEngine::RectTransform* JJCAKEHPGNP; // 0x60
	::MonoUITableScrollV2* EONHANMDEOD; // 0x68
	::EBCLJGKEICM* BMIAEBDLBPM; // 0x70
	::UnityEngine::RectTransform* LNMBKBBDJDA; // 0x78
	::EBCLJGKEICM* DMHDIHINKKA; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x88
	::EBCLJGKEICM* ADIJDPJMPPM; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x98
	::MonoUITableScrollV2* ALICOMFMEBM; // 0xA0
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>* JMPPDBPBEMK; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOGHLHELHGF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOGHLHELHGF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOGHLHELHGF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AOGHLHELHGF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

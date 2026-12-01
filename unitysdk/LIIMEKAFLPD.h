#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UITrustDegreeDetailTabRowWidgetController; }
namespace MoleMole { class UIWorkBenchTrustDegreeDetailsCardBaseInfoWidgetController; }
namespace MoleMole { class UIWorkBenchTrustDegreeDetailsCardButtonWidgetController; }
namespace MoleMole { class UIWorkBenchTrustDegreeDetailsCardDetailInfoWidgetController; }
namespace MoleMole { class UIWorkBenchTrustDegreeDetailsCardMemorylInfoWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define LIIMEKAFLPD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11D335A0)
#define LIIMEKAFLPD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x11D33410)
#define LIIMEKAFLPD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11D32FF0)
#define LIIMEKAFLPD__CTOR_OFFSET UNITYSDK_OFFSET(0x11D33590)

inline static constexpr unsigned int LIIMEKAFLPD_TypeDefinitionIndex = 43701;

class LIIMEKAFLPD : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* JAEIIJOKPCI; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* CLOGJDGMIIB; // 0x20
	::FBHGBBPGIDE* AABOAHGEJJK; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UITrustDegreeDetailTabRowWidgetController*>* CPLJGOHKCFP; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIWorkBenchTrustDegreeDetailsCardMemorylInfoWidgetController*>* CCNACLLBAJI; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UITrustDegreeDetailTabRowWidgetController*>* PHFAKHIHAAE; // 0x40
	::UnityEngine::GameObject* OKPKAFPAKOP; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* NCMIABLAKJM; // 0x50
	::UnityEngine::GameObject* LKPDGHKMOBD; // 0x58
	::DKHLMKMHCDN_1<::MoleMole::UIWorkBenchTrustDegreeDetailsCardDetailInfoWidgetController*>* CAACDPPBOPE; // 0x60
	::MoleMole::UIGeneralButtonController* LNEIBPIJGKL; // 0x68
	::UnityEngine::RectTransform* IIECLKGHLCG; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* OEMAPHMAACK; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* CIDJPIGAFNO; // 0x80
	::DKHLMKMHCDN_1<::MoleMole::UITrustDegreeDetailTabRowWidgetController*>* PEPEAJMFGPP; // 0x88
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x90
	::DKHLMKMHCDN_1<::MoleMole::UIWorkBenchTrustDegreeDetailsCardBaseInfoWidgetController*>* OLIECDIMDEM; // 0x98
	::DKHLMKMHCDN_1<::MoleMole::UIWorkBenchTrustDegreeDetailsCardButtonWidgetController*>* DJANMPOLGEC; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIIMEKAFLPD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIIMEKAFLPD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIIMEKAFLPD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIIMEKAFLPD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

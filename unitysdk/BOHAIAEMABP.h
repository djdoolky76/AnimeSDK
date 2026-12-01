#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UISuibianStartRowWidgetController; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define BOHAIAEMABP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x177BFD60)
#define BOHAIAEMABP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x177BFC40)
#define BOHAIAEMABP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x177BF950)
#define BOHAIAEMABP__CTOR_OFFSET UNITYSDK_OFFSET(0x177BFD50)

inline static constexpr unsigned int BOHAIAEMABP_TypeDefinitionIndex = 66214;

class BOHAIAEMABP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* EDAJDOHOCPL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* OBFGMAJALJB; // 0x20
	::EBCLJGKEICM* MKLHMJGDKKI; // 0x28
	::UnityEngine::RectTransform* ICOLIHNIGCL; // 0x30
	::FBHGBBPGIDE* FEJCDDBCFMK; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48
	::FBHGBBPGIDE* DBIFPLCPPIB; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* LBLOPBCEECH; // 0x58
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x60
	::UnityEngine::RectTransform* PAJFIBDFCFJ; // 0x68
	::DKHLMKMHCDN_1<::MoleMole::UISuibianStartRowWidgetController*>* BIICHCACIDA; // 0x70
	::UnityEngine::CanvasGroup* KKNENPOHNIM; // 0x78
	::UnityEngine::CanvasGroup* HCEHGMLFIBD; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOHAIAEMABP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BOHAIAEMABP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BOHAIAEMABP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOHAIAEMABP_OOMHGIGLFKE_OFFSET))(this);
	}
};

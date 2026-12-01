#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PDKGFJMOIAG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x20A4DDC0)
#define PDKGFJMOIAG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x20A4DCF0)
#define PDKGFJMOIAG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x20A4D9E0)
#define PDKGFJMOIAG__CTOR_OFFSET UNITYSDK_OFFSET(0x20A4DDB0)

inline static constexpr unsigned int PDKGFJMOIAG_TypeDefinitionIndex = 99024;

class PDKGFJMOIAG : public ::NCDBOLPGMJP
{
public:
	::MoleMole::UIGeneralButtonController* JHBMDLNNABN; // 0x18
	::JCDKDPFBJEG* FGCIJJKBLMI; // 0x20
	::UnityEngine::RectTransform* ICLMLCCBECN; // 0x28
	::UnityEngine::RectTransform* DFODBPJCNLA; // 0x30
	::UnityEngine::Transform* ENOABPMEECK; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x40
	::MoleMole::UIGeneralButtonController* MKPOOLFMDIO; // 0x48
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x50
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x58
	::UnityEngine::RectTransform* JCKNKJDFEIK; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* PCMLGACGJBD; // 0x68
	::UnityEngine::CanvasGroup* MFBCPMKJMAL; // 0x70
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x78
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x80
	::UnityEngine::RectTransform* IJJCMPCOPME; // 0x88
	::UnityEngine::RectTransform* MGDMICMHKIB; // 0x90
	::UnityEngine::RectTransform* OJINNHFFNJP; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDKGFJMOIAG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDKGFJMOIAG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDKGFJMOIAG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PDKGFJMOIAG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

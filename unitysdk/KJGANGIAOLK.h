#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KJGANGIAOLK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1593C160)
#define KJGANGIAOLK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1593BFB0)
#define KJGANGIAOLK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1593BC80)
#define KJGANGIAOLK__CTOR_OFFSET UNITYSDK_OFFSET(0x1593C150)

inline static constexpr unsigned int KJGANGIAOLK_TypeDefinitionIndex = 41348;

class KJGANGIAOLK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CEAGGCACCLD; // 0x18
	::UnityEngine::RectTransform* BPNCDPAFHMA; // 0x20
	::FBHGBBPGIDE* KKFBPOHADOH; // 0x28
	::FBHGBBPGIDE* CKFHJDNDJHG; // 0x30
	::FBHGBBPGIDE* NHHIIAPBDLI; // 0x38
	::JCDKDPFBJEG* LGFAEOABJAM; // 0x40
	::EBCLJGKEICM* PJNOJPEHIHL; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* FDHCAPHIFLC; // 0x50
	::EBCLJGKEICM* CCIABMKAJJI; // 0x58
	::EBCLJGKEICM* IDPHNILMHFP; // 0x60
	::UnityEngine::RectTransform* KFAAJFAMCOI; // 0x68
	::UnityEngine::RectTransform* DOHNEBPHMPI; // 0x70
	::FBHGBBPGIDE* PPKBPGIGEDA; // 0x78
	::EBCLJGKEICM* PJGGPLBIEHP; // 0x80
	::EBCLJGKEICM* NNBNFBCLJBI; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJGANGIAOLK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KJGANGIAOLK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KJGANGIAOLK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJGANGIAOLK_OOMHGIGLFKE_OFFSET))(this);
	}
};

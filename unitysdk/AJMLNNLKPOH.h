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

#define AJMLNNLKPOH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x199433F0)
#define AJMLNNLKPOH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x199432F0)
#define AJMLNNLKPOH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19943020)
#define AJMLNNLKPOH__CTOR_OFFSET UNITYSDK_OFFSET(0x199433E0)

inline static constexpr unsigned int AJMLNNLKPOH_TypeDefinitionIndex = 95311;

class AJMLNNLKPOH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x18
	::JCDKDPFBJEG* JNGGPHIKKIL; // 0x20
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x28
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x38
	::FBHGBBPGIDE* HCEHGMLFIBD; // 0x40
	::UnityEngine::RectTransform* GBHGFPHOIMO; // 0x48
	::UnityEngine::RectTransform* DLGGBBDDJHC; // 0x50
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* DKPNLCNOMPH; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x68
	::FBHGBBPGIDE* PDCMBMPPBKL; // 0x70
	::UnityEngine::RectTransform* MMDEGKPFBIH; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJMLNNLKPOH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJMLNNLKPOH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJMLNNLKPOH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AJMLNNLKPOH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

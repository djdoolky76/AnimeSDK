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

#define EPHAIMPPEOB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17D05270)
#define EPHAIMPPEOB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17D051A0)
#define EPHAIMPPEOB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17D04ED0)
#define EPHAIMPPEOB__CTOR_OFFSET UNITYSDK_OFFSET(0x17D05260)

inline static constexpr unsigned int EPHAIMPPEOB_TypeDefinitionIndex = 43250;

class EPHAIMPPEOB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MMDEGKPFBIH; // 0x18
	::FBHGBBPGIDE* PDCMBMPPBKL; // 0x20
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x38
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x40
	::JCDKDPFBJEG* JNGGPHIKKIL; // 0x48
	::UnityEngine::RectTransform* GBHGFPHOIMO; // 0x50
	::JCDKDPFBJEG* AKHCMLJJLFD; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* DKPNLCNOMPH; // 0x60
	::UnityEngine::RectTransform* DLGGBBDDJHC; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x70
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHAIMPPEOB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPHAIMPPEOB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPHAIMPPEOB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPHAIMPPEOB_OOMHGIGLFKE_OFFSET))(this);
	}
};

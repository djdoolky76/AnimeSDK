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

#define JDKKMAEMCLD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x165BA6F0)
#define JDKKMAEMCLD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x165BA620)
#define JDKKMAEMCLD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x165BA350)
#define JDKKMAEMCLD__CTOR_OFFSET UNITYSDK_OFFSET(0x165BA6E0)

inline static constexpr unsigned int JDKKMAEMCLD_TypeDefinitionIndex = 63928;

class JDKKMAEMCLD : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x28
	::JCDKDPFBJEG* JNGGPHIKKIL; // 0x30
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x38
	::JCDKDPFBJEG* AKHCMLJJLFD; // 0x40
	::UnityEngine::RectTransform* MMDEGKPFBIH; // 0x48
	::UnityEngine::RectTransform* GBHGFPHOIMO; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* DKPNLCNOMPH; // 0x58
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x60
	::UnityEngine::RectTransform* DLGGBBDDJHC; // 0x68
	::FBHGBBPGIDE* PDCMBMPPBKL; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDKKMAEMCLD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDKKMAEMCLD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDKKMAEMCLD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDKKMAEMCLD_OOMHGIGLFKE_OFFSET))(this);
	}
};

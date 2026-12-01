#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MFFCPJPDAAN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x122FB710)
#define MFFCPJPDAAN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x122FB660)
#define MFFCPJPDAAN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x122FB480)
#define MFFCPJPDAAN__CTOR_OFFSET UNITYSDK_OFFSET(0x122FB700)

inline static constexpr unsigned int MFFCPJPDAAN_TypeDefinitionIndex = 75097;

class MFFCPJPDAAN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x28
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x30
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x38
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFFCPJPDAAN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MFFCPJPDAAN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFFCPJPDAAN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MFFCPJPDAAN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

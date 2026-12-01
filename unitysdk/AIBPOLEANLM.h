#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define AIBPOLEANLM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1578A6B0)
#define AIBPOLEANLM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1578A620)
#define AIBPOLEANLM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1578A450)
#define AIBPOLEANLM__CTOR_OFFSET UNITYSDK_OFFSET(0x1578A6A0)

inline static constexpr unsigned int AIBPOLEANLM_TypeDefinitionIndex = 51876;

class AIBPOLEANLM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* BIKKOGALHHD; // 0x18
	::FBHGBBPGIDE* KOKCJIELFNB; // 0x20
	::JCDKDPFBJEG* PHDOBPFOPIC; // 0x28
	::UnityEngine::RectTransform* GAAFMDBEAKN; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIBPOLEANLM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AIBPOLEANLM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIBPOLEANLM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AIBPOLEANLM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

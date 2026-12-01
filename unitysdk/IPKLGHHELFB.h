#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IPKLGHHELFB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C903E90)
#define IPKLGHHELFB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C903DE0)
#define IPKLGHHELFB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C903BD0)
#define IPKLGHHELFB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C903E80)

inline static constexpr unsigned int IPKLGHHELFB_TypeDefinitionIndex = 60638;

class IPKLGHHELFB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x18
	::UnityEngine::RectTransform* ENOABPMEECK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HAHLHMINBPG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0x30
	::EBCLJGKEICM* PHLPLALBPEA; // 0x38
	::MoleMole::UIGeneralButtonController* LCFMKFKKGOE; // 0x40
	::UnityEngine::RectTransform* MLIMPHOBJJH; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* FKBJHIPAGFE; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPKLGHHELFB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IPKLGHHELFB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IPKLGHHELFB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPKLGHHELFB_OOMHGIGLFKE_OFFSET))(this);
	}
};

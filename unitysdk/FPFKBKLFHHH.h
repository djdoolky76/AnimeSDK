#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FPFKBKLFHHH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17EF3C90)
#define FPFKBKLFHHH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17EF3C00)
#define FPFKBKLFHHH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17EF3A30)
#define FPFKBKLFHHH__CTOR_OFFSET UNITYSDK_OFFSET(0x17EF3C80)

inline static constexpr unsigned int FPFKBKLFHHH_TypeDefinitionIndex = 88310;

class FPFKBKLFHHH : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* LCKLIFBAPGH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* IPLPOMFJEAL; // 0x20
	::UnityEngine::RectTransform* HBDLLADEJEP; // 0x28
	::FBHGBBPGIDE* KGLPFIDHAKC; // 0x30
	::UnityEngine::RectTransform* JIDEPDPMPGJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPFKBKLFHHH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FPFKBKLFHHH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPFKBKLFHHH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FPFKBKLFHHH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LIIJLFHHFDJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1AFC8010)
#define LIIJLFHHFDJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1AFC7F80)
#define LIIJLFHHFDJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1AFC7DA0)
#define LIIJLFHHFDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFC8000)

inline static constexpr unsigned int LIIJLFHHFDJ_TypeDefinitionIndex = 49860;

class LIIJLFHHFDJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HGEKNBHBJLE; // 0x18
	::MoleMole::MonoInputKey* EKJFKOKOMMM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x28
	::EBCLJGKEICM* BEFEMMOBFIB; // 0x30
	::UnityEngine::RectTransform* AGHCHFELJFI; // 0x38
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIIJLFHHFDJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIIJLFHHFDJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIIJLFHHFDJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LIIJLFHHFDJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
class PopText;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DMNMLNGBKOH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17677850)
#define DMNMLNGBKOH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17677720)
#define DMNMLNGBKOH__CTOR_OFFSET UNITYSDK_OFFSET(0x17677840)

inline static constexpr unsigned int DMNMLNGBKOH_TypeDefinitionIndex = 73353;

class DMNMLNGBKOH : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x18
	::UnityEngine::CanvasGroup* BCPPNGNKMCO; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x28
	::PopText* MBDIGPKGCAE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMNMLNGBKOH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMNMLNGBKOH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMNMLNGBKOH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

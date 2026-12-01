#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UISpriteNumPanel; }

#define BBMAPDDNCMA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x207AD270)
#define BBMAPDDNCMA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x207AD110)
#define BBMAPDDNCMA__CTOR_OFFSET UNITYSDK_OFFSET(0x207AD260)

inline static constexpr unsigned int BBMAPDDNCMA_TypeDefinitionIndex = 98936;

class BBMAPDDNCMA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UISpriteNumPanel* DKPNLCNOMPH; // 0x18
	::UnityEngine::Transform* KKNENPOHNIM; // 0x20
	::UnityEngine::CanvasGroup* IKANCBIIMMG; // 0x28
	::JCDKDPFBJEG* JKFDPCDKLOA; // 0x30
	::UnityEngine::UI::Extension::UISpriteNumPanel* MCBFEEEJILD; // 0x38
	::UnityEngine::UI::Extension::UISpriteNumPanel* APABHLOKPEI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBMAPDDNCMA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBMAPDDNCMA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BBMAPDDNCMA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

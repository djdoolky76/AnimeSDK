#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }

#define KECMBPEBAAA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15B487C0)
#define KECMBPEBAAA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15B48620)
#define KECMBPEBAAA__CTOR_OFFSET UNITYSDK_OFFSET(0x15B487B0)

inline static constexpr unsigned int KECMBPEBAAA_TypeDefinitionIndex = 40490;

class KECMBPEBAAA : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x18
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x20
	::UnityEngine::RectTransform* KMPPKHPBMEB; // 0x28
	::UnityEngine::CanvasGroup* GJDIFPHNHIF; // 0x30
	::UnityEngine::CanvasGroup* MPGAELCGAHB; // 0x38
	::UnityEngine::CanvasGroup* MHMKEKGHNOH; // 0x40
	::JCDKDPFBJEG* DCHNEOMPMNB; // 0x48
	::UnityEngine::CanvasGroup* HFDHKOKHKGC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KECMBPEBAAA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KECMBPEBAAA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KECMBPEBAAA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IMBPBPFLIOL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16238C20)
#define IMBPBPFLIOL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16238B90)
#define IMBPBPFLIOL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16238970)
#define IMBPBPFLIOL__CTOR_OFFSET UNITYSDK_OFFSET(0x16238C10)

inline static constexpr unsigned int IMBPBPFLIOL_TypeDefinitionIndex = 87295;

class IMBPBPFLIOL : public ::NCDBOLPGMJP
{
public:
	::JCDKDPFBJEG* NBPGOKIILAN; // 0x18
	::EBCLJGKEICM* BEFEMMOBFIB; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x28
	::UnityEngine::Transform* NPEEALPDHCC; // 0x30
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x38
	::MoleMole::MonoInputKey* DHCJFKBPGFD; // 0x40
	::UnityEngine::RectTransform* CBNABJEMEML; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* JKBMNAAADKD; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBPBPFLIOL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IMBPBPFLIOL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMBPBPFLIOL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IMBPBPFLIOL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

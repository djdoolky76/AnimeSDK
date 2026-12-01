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

#define EHIMOOAPLEE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1BAC0650)
#define EHIMOOAPLEE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1BAC05C0)
#define EHIMOOAPLEE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1BAC0390)
#define EHIMOOAPLEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAC0640)

inline static constexpr unsigned int EHIMOOAPLEE_TypeDefinitionIndex = 73798;

class EHIMOOAPLEE : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18
	::MoleMole::MonoInputKey* DHCJFKBPGFD; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* JKBMNAAADKD; // 0x28
	::UnityEngine::Transform* HNBOGLHEBMM; // 0x30
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x38
	::UnityEngine::Transform* NPEEALPDHCC; // 0x40
	::JCDKDPFBJEG* NBPGOKIILAN; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x50
	::UnityEngine::RectTransform* CBNABJEMEML; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHIMOOAPLEE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EHIMOOAPLEE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHIMOOAPLEE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EHIMOOAPLEE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

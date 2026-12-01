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

#define PMEKKJFDOMA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x166107A0)
#define PMEKKJFDOMA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16610710)
#define PMEKKJFDOMA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x166104E0)
#define PMEKKJFDOMA__CTOR_OFFSET UNITYSDK_OFFSET(0x16610790)

inline static constexpr unsigned int PMEKKJFDOMA_TypeDefinitionIndex = 84688;

class PMEKKJFDOMA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* CBNABJEMEML; // 0x18
	::JCDKDPFBJEG* NBPGOKIILAN; // 0x20
	::JCDKDPFBJEG* IKCHOFJOMEF; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* JKBMNAAADKD; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x38
	::UnityEngine::Transform* NPEEALPDHCC; // 0x40
	::MoleMole::MonoInputKey* DHCJFKBPGFD; // 0x48
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x50
	::UnityEngine::Transform* HNBOGLHEBMM; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMEKKJFDOMA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PMEKKJFDOMA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMEKKJFDOMA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PMEKKJFDOMA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

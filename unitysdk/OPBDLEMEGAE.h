#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OPBDLEMEGAE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x148CB800)
#define OPBDLEMEGAE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x148CB770)
#define OPBDLEMEGAE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x148CB530)
#define OPBDLEMEGAE__CTOR_OFFSET UNITYSDK_OFFSET(0x148CB7F0)

inline static constexpr unsigned int OPBDLEMEGAE_TypeDefinitionIndex = 77508;

class OPBDLEMEGAE : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* COAPJAAFLMJ; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* OMMFMJIEGAN; // 0x20
	::UnityEngine::RectTransform* DDBIINAGILK; // 0x28
	::UnityEngine::RectTransform* OKBLBDLGLGP; // 0x30
	::UnityEngine::RectTransform* ADNMADFJBPL; // 0x38
	::UnityEngine::RectTransform* HFEHLJPKFFC; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* ECLELGGDKJN; // 0x48
	::JCDKDPFBJEG* HFIDICBBADC; // 0x50
	::UnityEngine::RectTransform* NPEEALPDHCC; // 0x58
	::UnityEngine::RectTransform* GIPDPLOJOPG; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPBDLEMEGAE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPBDLEMEGAE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPBDLEMEGAE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPBDLEMEGAE_OOMHGIGLFKE_OFFSET))(this);
	}
};

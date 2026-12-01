#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UISlider; }

#define GCMILHBDNKN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1682DE10)
#define GCMILHBDNKN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1682DC50)
#define GCMILHBDNKN__CTOR_OFFSET UNITYSDK_OFFSET(0x1682DE00)

inline static constexpr unsigned int GCMILHBDNKN_TypeDefinitionIndex = 66915;

class GCMILHBDNKN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* FHMLPHCKDDP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GLMLPHKKAPG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* GKMLABHINMF; // 0x28
	::JCDKDPFBJEG* HHBAJOJGFEO; // 0x30
	::JCDKDPFBJEG* KEHKMOBFOJL; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* DDOMGJHINFP; // 0x40
	::JCDKDPFBJEG* KIGMOCAGCHE; // 0x48
	::UnityEngine::UI::Extension::UISlider* NLECMCJILKD; // 0x50
	::UnityEngine::UI::Extension::UISlider* OIOAJJNNEOE; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCMILHBDNKN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCMILHBDNKN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GCMILHBDNKN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

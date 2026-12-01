#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UISlider; }

#define INBFJEEIBNG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CB454A0)
#define INBFJEEIBNG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CB45300)
#define INBFJEEIBNG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CB45020)
#define INBFJEEIBNG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CB45490)

inline static constexpr unsigned int INBFJEEIBNG_TypeDefinitionIndex = 96782;

class INBFJEEIBNG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x18
	::UnityEngine::Animation* AAIKGKBACMB; // 0x20
	::FBHGBBPGIDE* HHJLHPJFBJH; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* BMJDFHAKCGI; // 0x30
	::MoleMole::MonoGamepadModule* GNFHIDBPHCI; // 0x38
	::FBHGBBPGIDE* BCEEIDCMLII; // 0x40
	::FBHGBBPGIDE* IIFHAIOELLM; // 0x48
	::UnityEngine::UI::Extension::UISlider* PDNLOHALKMB; // 0x50
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x60
	::EBCLJGKEICM* HFBKPJPFPEH; // 0x68
	::MoleMole::MonoGamepadModule* MNMKBGHIGNB; // 0x70
	::FBHGBBPGIDE* EIHMPIDBJIM; // 0x78
	::EBCLJGKEICM* DGOHKGOACHG; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INBFJEEIBNG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INBFJEEIBNG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INBFJEEIBNG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INBFJEEIBNG_OOMHGIGLFKE_OFFSET))(this);
	}
};

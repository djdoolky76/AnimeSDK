#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DCLJDEIBKBK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A07F20)
#define DCLJDEIBKBK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A07E20)
#define DCLJDEIBKBK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A07BD0)
#define DCLJDEIBKBK__CTOR_OFFSET UNITYSDK_OFFSET(0x19A07F10)

inline static constexpr unsigned int DCLJDEIBKBK_TypeDefinitionIndex = 71366;

class DCLJDEIBKBK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* IFMJIEJHLGE; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GBJPLKAGBPO; // 0x20
	::EBCLJGKEICM* IONDFHEJMDK; // 0x28
	::FBHGBBPGIDE* COIGKFGKKON; // 0x30
	::FBHGBBPGIDE* DENONNCELMM; // 0x38
	::EBCLJGKEICM* IAONDGCFMGO; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* IKKCGIPJAGO; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* AIJLHBNFBOM; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* JOJAKBHNPDM; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* FIBGCNOHOME; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLJDEIBKBK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCLJDEIBKBK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DCLJDEIBKBK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLJDEIBKBK_OOMHGIGLFKE_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CMHDNOHFCFK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x199F4910)
#define CMHDNOHFCFK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x199F4860)
#define CMHDNOHFCFK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x199F4690)
#define CMHDNOHFCFK__CTOR_OFFSET UNITYSDK_OFFSET(0x199F4900)

inline static constexpr unsigned int CMHDNOHFCFK_TypeDefinitionIndex = 83622;

class CMHDNOHFCFK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x18
	::EBCLJGKEICM* EHPMCOMLOJM; // 0x20
	::EBCLJGKEICM* BCNODCMCKGM; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* PCMLGACGJBD; // 0x30
	::UnityEngine::RectTransform* HMGPKIGHNGG; // 0x38
	::MoleMole::UIGeneralButtonController* KIEHFBJHOBL; // 0x40
	::UnityEngine::RectTransform* FBPHMFJDNAA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMHDNOHFCFK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CMHDNOHFCFK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMHDNOHFCFK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CMHDNOHFCFK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

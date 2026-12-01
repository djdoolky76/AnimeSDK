#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define AHPDIHLCNDC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A85EB0)
#define AHPDIHLCNDC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A85D70)
#define AHPDIHLCNDC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A85B30)
#define AHPDIHLCNDC__CTOR_OFFSET UNITYSDK_OFFSET(0x13A85EA0)

inline static constexpr unsigned int AHPDIHLCNDC_TypeDefinitionIndex = 82793;

class AHPDIHLCNDC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* DEFCEHLPIPL; // 0x18
	::FBHGBBPGIDE* LICIFODEENP; // 0x20
	::UnityEngine::RectTransform* AJCMMFNGNHG; // 0x28
	::EBCLJGKEICM* OCEDJBNONGB; // 0x30
	::FBHGBBPGIDE* BJOOKFKBEHF; // 0x38
	::UnityEngine::UI::Extension::UIToggleButton* GHKPPBJEHEL; // 0x40
	::FBHGBBPGIDE* HIAKOPMLMOH; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* EPMGCIAKDKF; // 0x50
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPDIHLCNDC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AHPDIHLCNDC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AHPDIHLCNDC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPDIHLCNDC_OOMHGIGLFKE_OFFSET))(this);
	}
};

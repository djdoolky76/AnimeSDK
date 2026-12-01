#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DNAHJAIJENA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17677D10)
#define DNAHJAIJENA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17677BB0)
#define DNAHJAIJENA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x176778F0)
#define DNAHJAIJENA__CTOR_OFFSET UNITYSDK_OFFSET(0x17677D00)

inline static constexpr unsigned int DNAHJAIJENA_TypeDefinitionIndex = 72765;

class DNAHJAIJENA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* LAFCCGECMKN; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* FBOMEFAJHCM; // 0x20
	::UnityEngine::Animation* LHIEKELFPHP; // 0x28
	::FBHGBBPGIDE* OFPEIADPPII; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* GJPJNBJBJLI; // 0x38
	::FBHGBBPGIDE* AECPBDEDPHF; // 0x40
	::UnityEngine::RectTransform* PLKMHGMMOPG; // 0x48
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* IJNAFOLPFPG; // 0x50
	::FBHGBBPGIDE* NIGECLIIMPJ; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* GJDKBGLIBIL; // 0x60
	::EBCLJGKEICM* HPELLPLJNLE; // 0x68
	::FBHGBBPGIDE* IJHPAJNDHOI; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* LPKCCFINHPJ; // 0x78
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* MDECJDMGLKC; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNAHJAIJENA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DNAHJAIJENA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DNAHJAIJENA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNAHJAIJENA_OOMHGIGLFKE_OFFSET))(this);
	}
};

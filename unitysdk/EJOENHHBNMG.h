#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNestedListDelegate; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define EJOENHHBNMG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17107D80)
#define EJOENHHBNMG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17107CF0)
#define EJOENHHBNMG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17107A80)
#define EJOENHHBNMG__CTOR_OFFSET UNITYSDK_OFFSET(0x17107D70)

inline static constexpr unsigned int EJOENHHBNMG_TypeDefinitionIndex = 55919;

class EJOENHHBNMG : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* GDOAKHBMBAE; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::UnityEngine::UI::Extension::UITabButton* APHEHCLHKEO; // 0x28
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* KAMIMNOMMHN; // 0x38
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* ANDBPALGEFP; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* HEAOKEELCGL; // 0x50
	::UnityEngine::Transform* FKJACPEMBGP; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* NFMAGMHHEGB; // 0x60
	::MoleMole::MonoGamepadNestedListDelegate* BKABAFACFMN; // 0x68
	::UnityEngine::UI::Extension::UITabButton* KMLBEMLGENA; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOENHHBNMG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJOENHHBNMG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJOENHHBNMG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EJOENHHBNMG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

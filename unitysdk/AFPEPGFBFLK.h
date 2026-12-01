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

#define AFPEPGFBFLK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1516B230)
#define AFPEPGFBFLK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1516B1A0)
#define AFPEPGFBFLK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1516AF30)
#define AFPEPGFBFLK__CTOR_OFFSET UNITYSDK_OFFSET(0x1516B220)

inline static constexpr unsigned int AFPEPGFBFLK_TypeDefinitionIndex = 41905;

class AFPEPGFBFLK : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadNestedListDelegate* BKABAFACFMN; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KAMIMNOMMHN; // 0x20
	::UnityEngine::UI::Extension::UITabButton* KMLBEMLGENA; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::UnityEngine::Transform* FKJACPEMBGP; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* ANDBPALGEFP; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HEAOKEELCGL; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* NFMAGMHHEGB; // 0x50
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x58
	::EBCLJGKEICM* GDOAKHBMBAE; // 0x60
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0x68
	::UnityEngine::UI::Extension::UITabButton* APHEHCLHKEO; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPEPGFBFLK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFPEPGFBFLK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFPEPGFBFLK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AFPEPGFBFLK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

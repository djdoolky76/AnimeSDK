#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole::Config { class UIAchievementAnimConfig; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KPCEEBLLIAC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E920C0)
#define KPCEEBLLIAC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17E91FF0)
#define KPCEEBLLIAC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E91E50)
#define KPCEEBLLIAC__CTOR_OFFSET UNITYSDK_OFFSET(0x17E920B0)

inline static constexpr unsigned int KPCEEBLLIAC_TypeDefinitionIndex = 89822;

class KPCEEBLLIAC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MFIIAMFGFGB; // 0x18
	::UnityEngine::Animation* BDCKBGGPPNP; // 0x20
	::FBHGBBPGIDE* MNKLKPFPCBI; // 0x28
	::MoleMole::Config::UIAchievementAnimConfig* LKIAMJIKPKI; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* JLFFAJGPIOL; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPCEEBLLIAC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KPCEEBLLIAC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KPCEEBLLIAC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPCEEBLLIAC_OOMHGIGLFKE_OFFSET))(this);
	}
};

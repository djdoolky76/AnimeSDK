#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class MonoGamepadNestedListDelegate; }
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OHFPKBBFGMI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D8548B0)
#define OHFPKBBFGMI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D854760)
#define OHFPKBBFGMI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D8542C0)
#define OHFPKBBFGMI__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8548A0)

inline static constexpr unsigned int OHFPKBBFGMI_TypeDefinitionIndex = 92077;

class OHFPKBBFGMI : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadCustomList* GDFFHLHACFL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x20
	::UnityEngine::Transform* FOOGCDGDEFK; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IIDKJMHGCGA; // 0x30
	::FBHGBBPGIDE* CCDENCHEAJK; // 0x38
	::UnityEngine::Transform* MPKHHLJIKEA; // 0x40
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* DCNCLLGCCFN; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* AEMLDLMBGNB; // 0x58
	::MoleMole::MonoGamepadSelectable* DCFKMNJHHBM; // 0x60
	::UnityEngine::Transform* AJCMMFNGNHG; // 0x68
	::UnityEngine::Transform* KHHPOKFINDL; // 0x70
	::FBHGBBPGIDE* DAFLPGGCCMA; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* IMHJGIPAOOJ; // 0x80
	::UnityEngine::RectTransform* PCMLGACGJBD; // 0x88
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x90
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x98
	::MoleMole::NotificationBadge* HJMOMGJNGGL; // 0xA0
	::UnityEngine::Transform* PJAPBNJIHHN; // 0xA8
	::EFDJPODAPIJ* CCFCHIEIEKB; // 0xB0
	::UnityEngine::UI::Extension::UILocalizationText* GPJOKDIFFAF; // 0xB8
	::UnityEngine::UI::Extension::UILocalizationText* ODGDHPJCHDJ; // 0xC0
	::UnityEngine::RectTransform* OPJDOKKHECK; // 0xC8
	::UnityEngine::RectTransform* KFAPPPOBFHI; // 0xD0
	::MoleMole::MonoGamepadNestedListDelegate* EDEBDGBAACP; // 0xD8
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0xE0
	::UnityEngine::UI::Extension::UILocalizationText* JHJBDKBJOAB; // 0xE8
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0xF0
	::UnityEngine::Transform* HBECBIHICJP; // 0xF8
	::FBHGBBPGIDE* HBHOGKPIEJF; // 0x100
	::MoleMole::MonoGamepadCustomList* IPDPINKFKOL; // 0x108

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFPKBBFGMI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OHFPKBBFGMI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFPKBBFGMI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OHFPKBBFGMI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

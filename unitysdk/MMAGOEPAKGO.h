#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIBPTaskRewardRowItemWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;

#define MMAGOEPAKGO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x108308C0)
#define MMAGOEPAKGO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x10830770)
#define MMAGOEPAKGO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10830400)
#define MMAGOEPAKGO__CTOR_OFFSET UNITYSDK_OFFSET(0x108308B0)

inline static constexpr unsigned int MMAGOEPAKGO_TypeDefinitionIndex = 73522;

class MMAGOEPAKGO : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UIBPTaskRewardRowItemWidgetController*>* MPOHKDPCKPA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* NBBFFFNKHAO; // 0x20
	::MoleMole::MonoGamepadSelectable* PMOJPEKAKBM; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* APAJNHCDALG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* JPOHJCPPOPO; // 0x38
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* AGAOECGCFNK; // 0x48
	::UnityEngine::RectTransform* GDOMOIOOENP; // 0x50
	::UnityEngine::Transform* NIIGOJMFCPC; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* MFIPLABOLKG; // 0x60
	::UnityEngine::GameObject* FPPMAJFCILA; // 0x68
	::EBCLJGKEICM* OCEDJBNONGB; // 0x70
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x78
	::EBCLJGKEICM* MKLHMJGDKKI; // 0x80
	::FBHGBBPGIDE* AOEPHCLMBCB; // 0x88
	::FBHGBBPGIDE* JHKKDGKPHGP; // 0x90
	::MoleMole::UIGeneralButtonController* PINCLJCDIPI; // 0x98
	::UnityEngine::GameObject* DINDPAJHBMC; // 0xA0
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAGOEPAKGO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMAGOEPAKGO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MMAGOEPAKGO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMAGOEPAKGO_OOMHGIGLFKE_OFFSET))(this);
	}
};

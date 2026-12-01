#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIBPLevelRewardRowItemWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define MELCEEGFAMO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15D56810)
#define MELCEEGFAMO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15D565D0)
#define MELCEEGFAMO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15D561E0)
#define MELCEEGFAMO__CTOR_OFFSET UNITYSDK_OFFSET(0x15D56800)

inline static constexpr unsigned int MELCEEGFAMO_TypeDefinitionIndex = 79879;

class MELCEEGFAMO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* PKNLCCFAHDH; // 0x18
	::FBHGBBPGIDE* KNEICOLCFPN; // 0x20
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x28
	::FBHGBBPGIDE* MPKEMCCGPLJ; // 0x30
	::FBHGBBPGIDE* GCLEGNPGNPM; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40
	::UnityEngine::Animation* GKGLIAPCFPM; // 0x48
	::UnityEngine::RectTransform* COKNCLENLNE; // 0x50
	::UnityEngine::Animation* NNBCNEOCDFG; // 0x58
	::DKHLMKMHCDN_1<::MoleMole::UIBPLevelRewardRowItemWidgetController*>* PEAEGKLKNGG; // 0x60
	::DKHLMKMHCDN_1<::MoleMole::UIBPLevelRewardRowItemWidgetController*>* MIFGEHDOBIC; // 0x68
	::FBHGBBPGIDE* HIFHJEKJKAC; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* PPILMLFGNHC; // 0x78
	::EBCLJGKEICM* ALMPEJAHEDB; // 0x80
	::DKHLMKMHCDN_1<::MoleMole::UIBPLevelRewardRowItemWidgetController*>* ILOFCPGCHCD; // 0x88
	::FBHGBBPGIDE* NJEPMJHHBDH; // 0x90
	::FBHGBBPGIDE* JKCLIINFHMH; // 0x98
	::MoleMole::NotificationBadge* LOJKAJMLAID; // 0xA0
	::FBHGBBPGIDE* HGABJHJAJDC; // 0xA8
	::MoleMole::MonoGamepadNavigatableList* AAGGILGFDHG; // 0xB0
	::MoleMole::NotificationBadge* DLEKEBKNMBO; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MELCEEGFAMO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MELCEEGFAMO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MELCEEGFAMO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MELCEEGFAMO_OOMHGIGLFKE_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIAbyssS2InlevelMapAreaWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralSortWidgetController; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class DKHLMKMHCDN_1;

#define ICHHCBBGAAC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x169953A0)
#define ICHHCBBGAAC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16995250)
#define ICHHCBBGAAC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16994E30)
#define ICHHCBBGAAC__CTOR_OFFSET UNITYSDK_OFFSET(0x16995390)

inline static constexpr unsigned int ICHHCBBGAAC_TypeDefinitionIndex = 93363;

class ICHHCBBGAAC : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadNavigatableList* FBFFOADNDDM; // 0x18
	::UnityEngine::RectTransform* HGDHADBMFOJ; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralSortWidgetController*>* FCMKGCPHCDM; // 0x28
	::MonoUITableScrollV2* FHDJHAGDLLK; // 0x30
	::UnityEngine::RectTransform* ENOMFDKJKAO; // 0x38
	::JCDKDPFBJEG* NMNFCLMMOND; // 0x40
	::FBHGBBPGIDE* OHKFAGHKBAE; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x50
	::UnityEngine::RectTransform* LACLHIKMMFK; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* PHALCMGPILO; // 0x60
	::UnityEngine::RectTransform* JKEABFLIHKP; // 0x68
	::EBCLJGKEICM* GJBIEBPHKJI; // 0x70
	::UnityEngine::RectTransform* FINAOBHHFBA; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* IGHCGGDPBOE; // 0x80
	::UnityEngine::GameObject* EFMFADHNKFD; // 0x88
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* LIDHOEEDMPN; // 0x90
	::UnityEngine::UI::Extension::UITabButtonGroup* EKFGHDHJBEO; // 0x98
	::UnityEngine::UI::Extension::UITabButtonGroup* GOAHEGICHKI; // 0xA0
	::EBCLJGKEICM* NCPDMCEOAMJ; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* DLALEHINFGJ; // 0xB0
	::DKHLMKMHCDN_1<::MoleMole::UIAbyssS2InlevelMapAreaWidgetController*>* BBJJGMGGFFJ; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHHCBBGAAC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICHHCBBGAAC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICHHCBBGAAC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHHCBBGAAC_OOMHGIGLFKE_OFFSET))(this);
	}
};

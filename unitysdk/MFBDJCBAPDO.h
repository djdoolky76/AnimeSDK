#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralSortWidgetController; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define MFBDJCBAPDO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x131EFB80)
#define MFBDJCBAPDO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x131EFA60)
#define MFBDJCBAPDO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x131EF7A0)
#define MFBDJCBAPDO__CTOR_OFFSET UNITYSDK_OFFSET(0x131EFB70)

inline static constexpr unsigned int MFBDJCBAPDO_TypeDefinitionIndex = 63403;

class MFBDJCBAPDO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* IGHCGGDPBOE; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralSortWidgetController*>* FCMKGCPHCDM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* DLALEHINFGJ; // 0x28
	::UnityEngine::RectTransform* ENOMFDKJKAO; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PHALCMGPILO; // 0x38
	::MoleMole::MonoGamepadNavigatableList* FBFFOADNDDM; // 0x40
	::FBHGBBPGIDE* OHKFAGHKBAE; // 0x48
	::MonoUITableScrollV2* FHDJHAGDLLK; // 0x50
	::EBCLJGKEICM* GJBIEBPHKJI; // 0x58
	::EBCLJGKEICM* NCPDMCEOAMJ; // 0x60
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* LIDHOEEDMPN; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFBDJCBAPDO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MFBDJCBAPDO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFBDJCBAPDO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MFBDJCBAPDO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

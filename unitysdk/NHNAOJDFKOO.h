#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define NHNAOJDFKOO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11EEEC40)
#define NHNAOJDFKOO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x11EEEB40)
#define NHNAOJDFKOO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11EEE950)
#define NHNAOJDFKOO__CTOR_OFFSET UNITYSDK_OFFSET(0x11EEEC30)

inline static constexpr unsigned int NHNAOJDFKOO_TypeDefinitionIndex = 64978;

class NHNAOJDFKOO : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x18
	::EBCLJGKEICM* IONDFHEJMDK; // 0x20
	::FBHGBBPGIDE* FEJCDDBCFMK; // 0x28
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x38
	::FBHGBBPGIDE* AACGECJJHIK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHNAOJDFKOO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NHNAOJDFKOO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NHNAOJDFKOO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHNAOJDFKOO_OOMHGIGLFKE_OFFSET))(this);
	}
};

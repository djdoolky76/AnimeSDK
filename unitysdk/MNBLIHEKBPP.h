#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MNBLIHEKBPP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1360BF60)
#define MNBLIHEKBPP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1360BD80)
#define MNBLIHEKBPP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1360B9E0)
#define MNBLIHEKBPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1360BF50)

inline static constexpr unsigned int MNBLIHEKBPP_TypeDefinitionIndex = 46718;

class MNBLIHEKBPP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* KIDALCKHMJK; // 0x18
	::MonoUITableScrollV2* BNEEBABHJOF; // 0x20
	::FBHGBBPGIDE* KIGHPBLOHIO; // 0x28
	::FBHGBBPGIDE* LJCEKLDDFOP; // 0x30
	::FBHGBBPGIDE* KLJONFGBJAH; // 0x38
	::UnityEngine::RectTransform* HFBDLBFFPLB; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* ONPKIODIFID; // 0x48
	::FBHGBBPGIDE* OEBHCFPOOHG; // 0x50
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x58
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* COOIANGAPKD; // 0x68
	::FBHGBBPGIDE* NPPBJIECGHP; // 0x70
	::FBHGBBPGIDE* HGDHADBMFOJ; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* LBIDFNGKIFF; // 0x88
	::EBCLJGKEICM* PNJCPIJLCDF; // 0x90
	::FBHGBBPGIDE* HGMNIPGOLNH; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* GDGAGOLBNMB; // 0xA0
	::UnityEngine::RectTransform* CIFKLFHHEIH; // 0xA8
	::FBHGBBPGIDE* EEPFNLJBHAJ; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBLIHEKBPP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNBLIHEKBPP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNBLIHEKBPP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNBLIHEKBPP_OOMHGIGLFKE_OFFSET))(this);
	}
};

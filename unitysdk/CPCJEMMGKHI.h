#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CPCJEMMGKHI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x142DC6D0)
#define CPCJEMMGKHI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x142DC590)
#define CPCJEMMGKHI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x142DC340)
#define CPCJEMMGKHI__CTOR_OFFSET UNITYSDK_OFFSET(0x142DC6C0)

inline static constexpr unsigned int CPCJEMMGKHI_TypeDefinitionIndex = 55952;

class CPCJEMMGKHI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HMKEDHJIOAL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* LBIDFNGKIFF; // 0x20
	::FBHGBBPGIDE* OEBHCFPOOHG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x30
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x38
	::FBHGBBPGIDE* EEPFNLJBHAJ; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MFKPMIDBILG; // 0x48
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x50
	::FBHGBBPGIDE* HGDHADBMFOJ; // 0x58
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* ONPKIODIFID; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPCJEMMGKHI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CPCJEMMGKHI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CPCJEMMGKHI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPCJEMMGKHI_OOMHGIGLFKE_OFFSET))(this);
	}
};

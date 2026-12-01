#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define MNNOPPFBJPG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13DF0DA0)
#define MNNOPPFBJPG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13DF0C60)
#define MNNOPPFBJPG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13DF09F0)
#define MNNOPPFBJPG__CTOR_OFFSET UNITYSDK_OFFSET(0x13DF0D90)

inline static constexpr unsigned int MNNOPPFBJPG_TypeDefinitionIndex = 85334;

class MNNOPPFBJPG : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* HDFMJLHABNL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x20
	::MoleMole::NotificationBadge* JADFJMJKCLJ; // 0x28
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x30
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x38
	::FBHGBBPGIDE* HIAKOPMLMOH; // 0x40
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x48
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x50
	::GAHFEIFNJIF_1<::System::Object*>* LHJBGDOIBPL; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNNOPPFBJPG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNNOPPFBJPG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNNOPPFBJPG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNNOPPFBJPG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

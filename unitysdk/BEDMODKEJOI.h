#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUIDailyQuestParam;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class GAHFEIFNJIF_1;

#define BEDMODKEJOI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1CEB1C50)
#define BEDMODKEJOI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1CEB1B00)
#define BEDMODKEJOI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1CEB1770)
#define BEDMODKEJOI__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEB1C40)

inline static constexpr unsigned int BEDMODKEJOI_TypeDefinitionIndex = 54774;

class BEDMODKEJOI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DCEIIPLLGII; // 0x18
	::MoleMole::UIGeneralButtonController* FNMBOLICEBN; // 0x20
	::MoleMole::MonoInputKey* DENJDEIPLJG; // 0x28
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* DCDMEMGNCNA; // 0x38
	::EBCLJGKEICM* IDAJAAPLOLD; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* KLHAJJHFFOC; // 0x48
	::MoleMole::NotificationBadge* IOADENADHNA; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* DKPOHIPCFND; // 0x58
	::MonoUIDailyQuestParam* PAGMKJKPCBE; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* NGDMMEIKBPD; // 0x68
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* JPGNAPKJANG; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x80
	::EBCLJGKEICM* GNHPMJCAIBH; // 0x88
	::UnityEngine::RectTransform* DPMBCJBJHLB; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* CCLBJONABNJ; // 0x98
	::UnityEngine::UI::Extension::UITimeWidget* JEKBJEMBHAL; // 0xA0
	::MoleMole::MonoGamepadCustomList* IIAMHNJGLIF; // 0xA8
	::UnityEngine::UI::Extension::UILocalizationText* PLOALGAGHIE; // 0xB0
	::EBCLJGKEICM* NPBBAILIAMI; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDMODKEJOI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BEDMODKEJOI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BEDMODKEJOI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEDMODKEJOI_OOMHGIGLFKE_OFFSET))(this);
	}
};

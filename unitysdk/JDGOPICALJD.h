#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JDGOPICALJD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16255310)
#define JDGOPICALJD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16255240)
#define JDGOPICALJD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16255040)
#define JDGOPICALJD__CTOR_OFFSET UNITYSDK_OFFSET(0x16255300)

inline static constexpr unsigned int JDGOPICALJD_TypeDefinitionIndex = 96462;

class JDGOPICALJD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* OBFGMAJALJB; // 0x18
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* EDAJDOHOCPL; // 0x28
	::EBCLJGKEICM* HOAIHLNNKOI; // 0x30
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x38
	::MoleMole::NotificationBadge* EMIGKMCEMEM; // 0x40
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x48
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* NBBFFFNKHAO; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGOPICALJD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDGOPICALJD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDGOPICALJD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDGOPICALJD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

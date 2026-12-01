#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define LBCCMIBJIDM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12649D30)
#define LBCCMIBJIDM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12649C10)
#define LBCCMIBJIDM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12649880)
#define LBCCMIBJIDM__CTOR_OFFSET UNITYSDK_OFFSET(0x12649D20)

inline static constexpr unsigned int LBCCMIBJIDM_TypeDefinitionIndex = 70845;

class LBCCMIBJIDM : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x20
	::MoleMole::UIGeneralButtonController* GEMOMPCGJKP; // 0x28
	::MoleMole::NotificationBadge* EMIGKMCEMEM; // 0x30
	::UnityEngine::RectTransform* NIIGOJMFCPC; // 0x38
	::UnityEngine::RectTransform* BEMCHBBAAOO; // 0x40
	::UnityEngine::RectTransform* ADACNMDOLKL; // 0x48
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x50
	::GAHFEIFNJIF_1<::System::Object*>* EBBEKENPFJO; // 0x58
	::GAHFEIFNJIF_1<::System::Object*>* LDFACDBALAN; // 0x60
	::UnityEngine::RectTransform* HBECBIHICJP; // 0x68
	::GAHFEIFNJIF_1<::System::Object*>* MFBCPMKJMAL; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* LBPADFJDAGD; // 0x78
	::UnityEngine::RectTransform* NELMLCJBJMA; // 0x80
	::MoleMole::NotificationBadgeEx* ECIHBDDGPGC; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* GLANKMNBIMF; // 0x90
	::GAHFEIFNJIF_1<::System::Object*>* DGFOPJAPAOC; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBCCMIBJIDM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBCCMIBJIDM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LBCCMIBJIDM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBCCMIBJIDM_OOMHGIGLFKE_OFFSET))(this);
	}
};

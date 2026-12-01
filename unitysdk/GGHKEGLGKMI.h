#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define GGHKEGLGKMI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17E06CF0)
#define GGHKEGLGKMI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17E06C00)
#define GGHKEGLGKMI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17E069A0)
#define GGHKEGLGKMI__CTOR_OFFSET UNITYSDK_OFFSET(0x17E06CE0)

inline static constexpr unsigned int GGHKEGLGKMI_TypeDefinitionIndex = 89792;

class GGHKEGLGKMI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* FPPMAJFCILA; // 0x18
	::EBCLJGKEICM* MJKJPOJCOKJ; // 0x20
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x28
	::UnityEngine::RectTransform* NIIGOJMFCPC; // 0x30
	::MoleMole::NotificationBadge* EMIGKMCEMEM; // 0x38
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x40
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x48
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x50
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x58
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x60
	::MoleMole::UIGeneralButtonController* GEMOMPCGJKP; // 0x68
	::UnityEngine::Transform* BDCNPOCBCJC; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHKEGLGKMI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GGHKEGLGKMI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHKEGLGKMI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GGHKEGLGKMI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

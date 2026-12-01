#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define KDEEEBOGOAF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19EFB1A0)
#define KDEEEBOGOAF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19EFB080)
#define KDEEEBOGOAF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19EFAD40)
#define KDEEEBOGOAF__CTOR_OFFSET UNITYSDK_OFFSET(0x19EFB190)

inline static constexpr unsigned int KDEEEBOGOAF_TypeDefinitionIndex = 57605;

class KDEEEBOGOAF : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadge* MHGHFFEPCGP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* CPBGMNGDMGK; // 0x20
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x28
	::UnityEngine::UI::Extension::UITimeWidget* FBMODNJHCJP; // 0x30
	::MoleMole::UIGeneralButtonController* IKBOPNECHMH; // 0x38
	::FBHGBBPGIDE* ENOABPMEECK; // 0x40
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x48
	::UnityEngine::GameObject* NMIMMBPKKBC; // 0x50
	::EFDJPODAPIJ* FFGGLKGJBEC; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* HOGDCKKPMBC; // 0x60
	::UnityEngine::RectTransform* PCJLNHPGNGB; // 0x68
	::EBCLJGKEICM* IONDFHEJMDK; // 0x70
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x78
	::JCDKDPFBJEG* ONFHFLIMBKE; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* FEJJECNIAPF; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDEEEBOGOAF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KDEEEBOGOAF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDEEEBOGOAF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KDEEEBOGOAF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

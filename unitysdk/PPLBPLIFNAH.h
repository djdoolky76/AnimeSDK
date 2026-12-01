#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define PPLBPLIFNAH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18E88EE0)
#define PPLBPLIFNAH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18E88E50)
#define PPLBPLIFNAH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18E88C80)
#define PPLBPLIFNAH__CTOR_OFFSET UNITYSDK_OFFSET(0x18E88ED0)

inline static constexpr unsigned int PPLBPLIFNAH_TypeDefinitionIndex = 64041;

class PPLBPLIFNAH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x18
	::UnityEngine::Transform* HKIMJGNCEIB; // 0x20
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x28
	::UnityEngine::Transform* IBBMHIKDLOG; // 0x30
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x38
	::UnityEngine::Transform* LCKNGDPBHDC; // 0x40
	::UnityEngine::GameObject* DAHOGDMALOP; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPLBPLIFNAH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PPLBPLIFNAH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPLBPLIFNAH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PPLBPLIFNAH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

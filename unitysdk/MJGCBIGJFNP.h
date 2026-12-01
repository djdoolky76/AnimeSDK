#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MJGCBIGJFNP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13607C90)
#define MJGCBIGJFNP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13607BE0)
#define MJGCBIGJFNP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x136079B0)
#define MJGCBIGJFNP__CTOR_OFFSET UNITYSDK_OFFSET(0x13607C80)

inline static constexpr unsigned int MJGCBIGJFNP_TypeDefinitionIndex = 51016;

class MJGCBIGJFNP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FPKMHDHCMIE; // 0x18
	::EBCLJGKEICM* LDOCCLMLLAB; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::GameObject* PMGIEEMJHIM; // 0x30
	::UnityEngine::GameObject* HCPECMHLANH; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MDBKAPMJEML; // 0x40
	::MoleMole::NotificationBadgeEx* AIIHBFCEOHD; // 0x48
	::UnityEngine::GameObject* FEJCDDBCFMK; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* OFAMJFNCHEM; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJGCBIGJFNP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJGCBIGJFNP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJGCBIGJFNP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MJGCBIGJFNP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

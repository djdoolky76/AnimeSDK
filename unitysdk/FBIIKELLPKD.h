#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FBIIKELLPKD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1732BA70)
#define FBIIKELLPKD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1732B7A0)
#define FBIIKELLPKD__CTOR_OFFSET UNITYSDK_OFFSET(0x1732BA60)

inline static constexpr unsigned int FBIIKELLPKD_TypeDefinitionIndex = 59149;

class FBIIKELLPKD : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x18
	::UnityEngine::Transform* DAMGEDPADNA; // 0x20
	::UnityEngine::Transform* DBIFPLCPPIB; // 0x28
	::MoleMole::MonoGamepadModule* LKJFIHGEBJM; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MFKPMIDBILG; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* PHFDKEGCHKP; // 0x40
	::UnityEngine::Transform* NDMHCIHKCEB; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* EDPNEPLJFCO; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* LMIKKIHKPKE; // 0x58
	::MoleMole::MonoGamepadModule* EMGGMKCJIHL; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* AKPLOCCFALF; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* LJONDJCLAON; // 0x70
	::MoleMole::UIGeneralButtonController* LCFMKFKKGOE; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* PFCPHMCDNDN; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* HJPAMCBCNBK; // 0x88
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x90
	::UnityEngine::Transform* BOLGHIHDLIB; // 0x98
	::UnityEngine::Transform* FEJCDDBCFMK; // 0xA0
	::UnityEngine::Transform* HCCLCEGOCFJ; // 0xA8
	::MoleMole::NotificationBadge* EMIGKMCEMEM; // 0xB0
	::UnityEngine::Transform* FNFIEGLIPGC; // 0xB8
	::UnityEngine::UI::Extension::UILocalizationText* GONJBKNLFPB; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBIIKELLPKD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FBIIKELLPKD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FBIIKELLPKD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

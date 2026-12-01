#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoGamepadRegion; }
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIActivityRoleRewardPreviewWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralActivityTagInfoWidgetController; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;

#define LLPNFGNPEAI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1681EE50)
#define LLPNFGNPEAI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1681ED50)
#define LLPNFGNPEAI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1681E9C0)
#define LLPNFGNPEAI__CTOR_OFFSET UNITYSDK_OFFSET(0x1681EE40)

inline static constexpr unsigned int LLPNFGNPEAI_TypeDefinitionIndex = 79524;

class LLPNFGNPEAI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CKECNABFIPL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* MAJFKOBCKHI; // 0x20
	::UnityEngine::GameObject* OCEDJBNONGB; // 0x28
	::UnityEngine::UI::Extension::UITimeWidget* FFIBICFNHNH; // 0x30
	::MoleMole::MonoGamepadModule* HHNGKDNLPKF; // 0x38
	::MoleMole::NotificationBadge* FFEEMADBBGN; // 0x40
	::MoleMole::MonoGamepadRegion* BMHBLANFAMB; // 0x48
	::MoleMole::MonoGamepadModule* LJGMFOCLLML; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* KNHEGDCDBDG; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* CCDLBKBOLGM; // 0x60
	::EBCLJGKEICM* AMBPKMKBCFE; // 0x68
	::UnityEngine::Transform* DGGBIKKMKEP; // 0x70
	::MoleMole::MonoGamepadRegion* IDIGDNMOMMH; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* LPGNBOHGAMO; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* MGBHABCDMJI; // 0x90
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x98
	::MonoUITableScrollV2* MFHGGOKOPDA; // 0xA0
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralActivityTagInfoWidgetController*>* HDLEFNLLKOD; // 0xA8
	::MoleMole::UIGeneralButtonController* NLDGEOKFJHI; // 0xB0
	::DKHLMKMHCDN_1<::MoleMole::UIActivityRoleRewardPreviewWidgetController*>* JJBGMMJJOAP; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLPNFGNPEAI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LLPNFGNPEAI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLPNFGNPEAI_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LLPNFGNPEAI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

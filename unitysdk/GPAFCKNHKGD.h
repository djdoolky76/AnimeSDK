#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define GPAFCKNHKGD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x168621C0)
#define GPAFCKNHKGD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x168620A0)
#define GPAFCKNHKGD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16861E00)
#define GPAFCKNHKGD__CTOR_OFFSET UNITYSDK_OFFSET(0x168621B0)

inline static constexpr unsigned int GPAFCKNHKGD_TypeDefinitionIndex = 86217;

class GPAFCKNHKGD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x18
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x20
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x28
	::EBCLJGKEICM* BEAAMEMLFDA; // 0x30
	::UnityEngine::RectTransform* CAAGMAOAFPJ; // 0x38
	::FBHGBBPGIDE* FEJCDDBCFMK; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x48
	::FBHGBBPGIDE* GPILGKPFCIP; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x58
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x68
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPAFCKNHKGD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPAFCKNHKGD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPAFCKNHKGD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GPAFCKNHKGD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

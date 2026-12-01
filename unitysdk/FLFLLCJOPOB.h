#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIItemIconBtnWidgetController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }
template <typename T> class FJPHOODKIEN_1;

#define FLFLLCJOPOB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x134AB8A0)
#define FLFLLCJOPOB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x134AB6E0)
#define FLFLLCJOPOB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x134AB330)
#define FLFLLCJOPOB__CTOR_OFFSET UNITYSDK_OFFSET(0x134AB890)

inline static constexpr unsigned int FLFLLCJOPOB_TypeDefinitionIndex = 85012;

class FLFLLCJOPOB : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* IIIGGIMGCOP; // 0x18
	::UnityEngine::UI::Extension::UIToggleButton* DGHKHKAIHBE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* JHPNMMIAENL; // 0x28
	::EBCLJGKEICM* MIECBIOPPJF; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HBOLIBNHKLO; // 0x38
	::EBCLJGKEICM* OGKOCAIHLHL; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MEDMHBIFBIL; // 0x48
	::FBHGBBPGIDE* NDEEKFOCLBK; // 0x50
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* BBNGCGKDOHE; // 0x60
	::FBHGBBPGIDE* EFELECOPLBA; // 0x68
	::MonoUITableScrollV2* FHDJHAGDLLK; // 0x70
	::EBCLJGKEICM* DFDINFMFELD; // 0x78
	::EBCLJGKEICM* MFGKNJPCDMJ; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* JJFOKIMPOIC; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* MOIANBDMFEH; // 0x90
	::EBCLJGKEICM* FADCKGGCAKE; // 0x98
	::FJPHOODKIEN_1<::MoleMole::UIItemIconBtnWidgetController*>* PHLPLALBPEA; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* HCHOENBMNJL; // 0xA8
	::UnityEngine::UI::Extension::UIToggleButton* AEFDMBACAFP; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLFLLCJOPOB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLFLLCJOPOB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FLFLLCJOPOB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLFLLCJOPOB_OOMHGIGLFKE_OFFSET))(this);
	}
};

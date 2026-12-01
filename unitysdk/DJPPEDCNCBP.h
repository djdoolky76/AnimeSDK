#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class FBHGBBPGIDE;
class KONIFEFEOHL;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DJPPEDCNCBP_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x15BC5930)
#define DJPPEDCNCBP_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x15BC5800)
#define DJPPEDCNCBP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15BC5A20)
#define DJPPEDCNCBP_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x15BC5AC0)
#define DJPPEDCNCBP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15BC5640)
#define DJPPEDCNCBP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15BC5300)
#define DJPPEDCNCBP__CTOR_OFFSET UNITYSDK_OFFSET(0x15BC57F0)

inline static constexpr unsigned int DJPPEDCNCBP_TypeDefinitionIndex = 41639;

class DJPPEDCNCBP : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::UnityEngine::UI::Extension::UILocalizationText* NJFMPGBOBCD; // 0x18
	::FBHGBBPGIDE* GPBBLLJJGAN; // 0x20
	::UnityEngine::RectTransform* DPCDAFOCDOJ; // 0x28
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PCNAHFELDJJ; // 0x38
	::UnityEngine::RectTransform* MOMLNLIDCAB; // 0x40
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x48
	::UnityEngine::RectTransform* EIKNIIOHDOP; // 0x50
	::FBHGBBPGIDE* CFNHJIFFIHC; // 0x58
	::FBHGBBPGIDE* BBEBGKDODEJ; // 0x60
	::FBHGBBPGIDE* FOJBCHAGAMN; // 0x68
	::FBHGBBPGIDE* JAIFIDJGAMJ; // 0x70
	::UnityEngine::RectTransform* LKIHFGIGBIC; // 0x78
	::FBHGBBPGIDE* HCOBKJPLJPL; // 0x80
	::FBHGBBPGIDE* IDOHEPFOCFJ; // 0x88
	::FBHGBBPGIDE* NDPFLILLIHD; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* FIMGIDNDBBP; // 0x98
	::FBHGBBPGIDE* AOEPHCLMBCB; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPPEDCNCBP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJPPEDCNCBP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void DPIIFIMLLKN(::KONIFEFEOHL* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::KONIFEFEOHL*))((::PBYTE)hIl2Cpp + DJPPEDCNCBP_DPIIFIMLLKN_OFFSET))(this, OFBPAKBGPOJ);
	}

	static ::DJPPEDCNCBP* DPIIFIMLLKN_1(::KONIFEFEOHL* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::DJPPEDCNCBP*(*)(::KONIFEFEOHL*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJPPEDCNCBP_DPIIFIMLLKN_1_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJPPEDCNCBP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJPPEDCNCBP_OOMHGIGLFKE_OFFSET))(this);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJPPEDCNCBP_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}
};

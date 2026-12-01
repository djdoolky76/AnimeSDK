#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class AKMAGBOBICB;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KKILLFJLBDP_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x16B97AE0)
#define KKILLFJLBDP_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x16B978D0)
#define KKILLFJLBDP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16B97BD0)
#define KKILLFJLBDP_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x16B979B0)
#define KKILLFJLBDP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16B97800)
#define KKILLFJLBDP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16B975A0)
#define KKILLFJLBDP__CTOR_OFFSET UNITYSDK_OFFSET(0x16B978C0)

inline static constexpr unsigned int KKILLFJLBDP_TypeDefinitionIndex = 62396;

class KKILLFJLBDP : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x18
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x20
	::UnityEngine::GameObject* HKBKKHFNCOD; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::UnityEngine::GameObject* PAHMMOMNIFE; // 0x38
	::FBHGBBPGIDE* PGDKGLGJGBM; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x50
	::UnityEngine::GameObject* GNKOMIEMKDG; // 0x58
	::UnityEngine::GameObject* IHJOCGMLIHA; // 0x60
	::EBCLJGKEICM* BEFEMMOBFIB; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKILLFJLBDP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKILLFJLBDP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void DPIIFIMLLKN(::AKMAGBOBICB* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::AKMAGBOBICB*))((::PBYTE)hIl2Cpp + KKILLFJLBDP_DPIIFIMLLKN_OFFSET))(this, OFBPAKBGPOJ);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKILLFJLBDP_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	static ::KKILLFJLBDP* DPIIFIMLLKN_1(::AKMAGBOBICB* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::KKILLFJLBDP*(*)(::AKMAGBOBICB*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKILLFJLBDP_DPIIFIMLLKN_1_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKILLFJLBDP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KKILLFJLBDP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

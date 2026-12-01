#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class NBKAGNBDBMK;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FDJLPGNAFFC_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x17748040)
#define FDJLPGNAFFC_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x17747F50)
#define FDJLPGNAFFC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17748230)
#define FDJLPGNAFFC_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x17748100)
#define FDJLPGNAFFC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17747EA0)
#define FDJLPGNAFFC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17747C60)
#define FDJLPGNAFFC__CTOR_OFFSET UNITYSDK_OFFSET(0x17747F40)

inline static constexpr unsigned int FDJLPGNAFFC_TypeDefinitionIndex = 44981;

class FDJLPGNAFFC : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::JCDKDPFBJEG* HBEAJPKBJPN; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x20
	::FBHGBBPGIDE* JIEIAPFFDKO; // 0x28
	::UnityEngine::GameObject* JDAAOLGNCKK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MPNKENAHPIG; // 0x38
	::JCDKDPFBJEG* HNGAKGGLODF; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x48
	::FBHGBBPGIDE* MNHIHECFBAG; // 0x50
	::UnityEngine::RectTransform* BIKKOGALHHD; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDJLPGNAFFC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FDJLPGNAFFC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::FDJLPGNAFFC* DPIIFIMLLKN(::NBKAGNBDBMK* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::FDJLPGNAFFC*(*)(::NBKAGNBDBMK*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FDJLPGNAFFC_DPIIFIMLLKN_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FDJLPGNAFFC_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void DPIIFIMLLKN_1(::NBKAGNBDBMK* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::NBKAGNBDBMK*))((::PBYTE)hIl2Cpp + FDJLPGNAFFC_DPIIFIMLLKN_1_OFFSET))(this, OFBPAKBGPOJ);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDJLPGNAFFC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FDJLPGNAFFC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

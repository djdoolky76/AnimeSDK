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

#define CGGLPLJAEGM_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x17BD1990)
#define CGGLPLJAEGM_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x17BD18C0)
#define CGGLPLJAEGM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17BD1820)
#define CGGLPLJAEGM_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x17BD16F0)
#define CGGLPLJAEGM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17BD1640)
#define CGGLPLJAEGM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17BD1400)
#define CGGLPLJAEGM__CTOR_OFFSET UNITYSDK_OFFSET(0x17BD16E0)

inline static constexpr unsigned int CGGLPLJAEGM_TypeDefinitionIndex = 64318;

class CGGLPLJAEGM : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::JCDKDPFBJEG* HBEAJPKBJPN; // 0x18
	::JCDKDPFBJEG* HNGAKGGLODF; // 0x20
	::UnityEngine::RectTransform* BIKKOGALHHD; // 0x28
	::FBHGBBPGIDE* JIEIAPFFDKO; // 0x30
	::UnityEngine::GameObject* JDAAOLGNCKK; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* MPNKENAHPIG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x50
	::FBHGBBPGIDE* MNHIHECFBAG; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGGLPLJAEGM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CGGLPLJAEGM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CGGLPLJAEGM_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CGGLPLJAEGM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void DPIIFIMLLKN(::NBKAGNBDBMK* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::NBKAGNBDBMK*))((::PBYTE)hIl2Cpp + CGGLPLJAEGM_DPIIFIMLLKN_OFFSET))(this, OFBPAKBGPOJ);
	}

	static ::CGGLPLJAEGM* DPIIFIMLLKN_1(::NBKAGNBDBMK* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::CGGLPLJAEGM*(*)(::NBKAGNBDBMK*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CGGLPLJAEGM_DPIIFIMLLKN_1_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGGLPLJAEGM_OOMHGIGLFKE_OFFSET))(this);
	}
};

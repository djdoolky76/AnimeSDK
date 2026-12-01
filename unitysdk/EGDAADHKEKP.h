#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class CELOKPFCDFF;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }

#define EGDAADHKEKP_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x19B81DE0)
#define EGDAADHKEKP_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x19B81C40)
#define EGDAADHKEKP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19B81FB0)
#define EGDAADHKEKP_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x19B81E80)
#define EGDAADHKEKP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19B81BB0)
#define EGDAADHKEKP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19B81A30)
#define EGDAADHKEKP__CTOR_OFFSET UNITYSDK_OFFSET(0x19B81C30)

inline static constexpr unsigned int EGDAADHKEKP_TypeDefinitionIndex = 91084;

class EGDAADHKEKP : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x18
	::UnityEngine::RectTransform* KMPPKHPBMEB; // 0x20
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x28
	::UnityEngine::UI::Text* MBDIGPKGCAE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGDAADHKEKP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EGDAADHKEKP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::EGDAADHKEKP* DPIIFIMLLKN(::CELOKPFCDFF* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::EGDAADHKEKP*(*)(::CELOKPFCDFF*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EGDAADHKEKP_DPIIFIMLLKN_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void DPIIFIMLLKN_1(::CELOKPFCDFF* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::CELOKPFCDFF*))((::PBYTE)hIl2Cpp + EGDAADHKEKP_DPIIFIMLLKN_1_OFFSET))(this, OFBPAKBGPOJ);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EGDAADHKEKP_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGDAADHKEKP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EGDAADHKEKP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class PJJFGDGIGJE;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class Transform; }

#define ICHPIOMPHHH_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x166B1940)
#define ICHPIOMPHHH_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x166B1790)
#define ICHPIOMPHHH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x166B1B30)
#define ICHPIOMPHHH_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x166B1A00)
#define ICHPIOMPHHH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x166B1700)
#define ICHPIOMPHHH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x166B1530)
#define ICHPIOMPHHH__CTOR_OFFSET UNITYSDK_OFFSET(0x166B1780)

inline static constexpr unsigned int ICHPIOMPHHH_TypeDefinitionIndex = 90597;

class ICHPIOMPHHH : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::FBHGBBPGIDE* NIKBFEDICCG; // 0x18
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x20
	::JCDKDPFBJEG* AHABKEHNCED; // 0x28
	::UnityEngine::CanvasGroup* FKJACPEMBGP; // 0x30
	::JCDKDPFBJEG* MMDDDLFHAEF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHPIOMPHHH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICHPIOMPHHH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::ICHPIOMPHHH* DPIIFIMLLKN(::PJJFGDGIGJE* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::ICHPIOMPHHH*(*)(::PJJFGDGIGJE*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICHPIOMPHHH_DPIIFIMLLKN_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICHPIOMPHHH_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ICHPIOMPHHH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHPIOMPHHH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void DPIIFIMLLKN_1(::PJJFGDGIGJE* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::PJJFGDGIGJE*))((::PBYTE)hIl2Cpp + ICHPIOMPHHH_DPIIFIMLLKN_1_OFFSET))(this, OFBPAKBGPOJ);
	}
};

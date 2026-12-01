#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NHKFBDAANCC.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
class NPLGAAAADOH;
namespace MoleMole { class MonoGamepadSpaceList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }

#define PEJGMKAHBMP_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x165F5EB0)
#define PEJGMKAHBMP_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x165F5DF0)
#define PEJGMKAHBMP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x165F5C20)
#define PEJGMKAHBMP_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x165F5CC0)
#define PEJGMKAHBMP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x165F5B90)
#define PEJGMKAHBMP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x165F5990)
#define PEJGMKAHBMP__CTOR_OFFSET UNITYSDK_OFFSET(0x165F5C10)

inline static constexpr unsigned int PEJGMKAHBMP_TypeDefinitionIndex = 94597;

class PEJGMKAHBMP : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::MoleMole::MonoGamepadSpaceList* JPNNLLINIOK; // 0x18
	::UnityEngine::GameObject* FKJACPEMBGP; // 0x20
	::JCDKDPFBJEG* IINPKEAJJEA; // 0x28
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x30
	::UnityEngine::RectTransform* JLLGEHJDFDA; // 0x38
	::UnityEngine::RectTransform* AEAELOAJAIO; // 0x40
	::EBCLJGKEICM* LPNPJPEMHIH; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEJGMKAHBMP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PEJGMKAHBMP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PEJGMKAHBMP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PEJGMKAHBMP_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void DPIIFIMLLKN(::NPLGAAAADOH* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::NPLGAAAADOH*))((::PBYTE)hIl2Cpp + PEJGMKAHBMP_DPIIFIMLLKN_OFFSET))(this, OFBPAKBGPOJ);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEJGMKAHBMP_OOMHGIGLFKE_OFFSET))(this);
	}

	static ::PEJGMKAHBMP* DPIIFIMLLKN_1(::NPLGAAAADOH* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::PEJGMKAHBMP*(*)(::NPLGAAAADOH*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PEJGMKAHBMP_DPIIFIMLLKN_1_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}
};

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

#define MAOOGDOMJKG_DPIIFIMLLKN_1_OFFSET UNITYSDK_OFFSET(0x15A5C1F0)
#define MAOOGDOMJKG_DPIIFIMLLKN_OFFSET UNITYSDK_OFFSET(0x15A5C140)
#define MAOOGDOMJKG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15A5C0A0)
#define MAOOGDOMJKG_NEJEJMGNFJJ_OFFSET UNITYSDK_OFFSET(0x15A5C2E0)
#define MAOOGDOMJKG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15A5C010)
#define MAOOGDOMJKG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15A5BE10)
#define MAOOGDOMJKG__CTOR_OFFSET UNITYSDK_OFFSET(0x15A5C090)

inline static constexpr unsigned int MAOOGDOMJKG_TypeDefinitionIndex = 63628;

class MAOOGDOMJKG : public ::NHKFBDAANCC
{
public:
	// static const ::System::String* GGMPFCJMOKC; // 0x0
	::MoleMole::MonoGamepadSpaceList* JPNNLLINIOK; // 0x18
	::EBCLJGKEICM* LPNPJPEMHIH; // 0x20
	::UnityEngine::GameObject* FKJACPEMBGP; // 0x28
	::UnityEngine::RectTransform* AEAELOAJAIO; // 0x30
	::UnityEngine::RectTransform* JLLGEHJDFDA; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40
	::JCDKDPFBJEG* IINPKEAJJEA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOOGDOMJKG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MAOOGDOMJKG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MAOOGDOMJKG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void DPIIFIMLLKN(::NPLGAAAADOH* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::NPLGAAAADOH*))((::PBYTE)hIl2Cpp + MAOOGDOMJKG_DPIIFIMLLKN_OFFSET))(this, OFBPAKBGPOJ);
	}

	static ::MAOOGDOMJKG* DPIIFIMLLKN_1(::NPLGAAAADOH* OFBPAKBGPOJ, ::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::MAOOGDOMJKG*(*)(::NPLGAAAADOH*, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MAOOGDOMJKG_DPIIFIMLLKN_1_OFFSET))(OFBPAKBGPOJ, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	static ::System::Boolean NEJEJMGNFJJ(::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Boolean(*)(::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MAOOGDOMJKG_NEJEJMGNFJJ_OFFSET))(MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAOOGDOMJKG_OOMHGIGLFKE_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI { class Button; }

#define OCEGOJDKHNB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x136CA8D0)
#define OCEGOJDKHNB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x136CA820)
#define OCEGOJDKHNB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x136CA680)
#define OCEGOJDKHNB__CTOR_OFFSET UNITYSDK_OFFSET(0x136CA8C0)

inline static constexpr unsigned int OCEGOJDKHNB_TypeDefinitionIndex = 63407;

class OCEGOJDKHNB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* NCGCCLDILPO; // 0x18
	::UnityEngine::UI::Button* BMKDGDELMDB; // 0x20
	::FBHGBBPGIDE* GLNIFGOANOE; // 0x28
	::UnityEngine::Transform* AJCMMFNGNHG; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEGOJDKHNB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCEGOJDKHNB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OCEGOJDKHNB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCEGOJDKHNB_OOMHGIGLFKE_OFFSET))(this);
	}
};

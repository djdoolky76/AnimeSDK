#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define FBGDEPBFDCK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x154E24B0)
#define FBGDEPBFDCK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x154E2420)
#define FBGDEPBFDCK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x154E2240)
#define FBGDEPBFDCK__CTOR_OFFSET UNITYSDK_OFFSET(0x154E24A0)

inline static constexpr unsigned int FBGDEPBFDCK_TypeDefinitionIndex = 76014;

class FBGDEPBFDCK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* EFDHDBPEBMM; // 0x18
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x20
	::EBCLJGKEICM* GMIPHDJOECL; // 0x28
	::UnityEngine::RectTransform* FECBICNKHGP; // 0x30
	::UnityEngine::RectTransform* GHLLILLPCIC; // 0x38
	::UnityEngine::RectTransform* BBJJGMGGFFJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBGDEPBFDCK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FBGDEPBFDCK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBGDEPBFDCK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FBGDEPBFDCK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

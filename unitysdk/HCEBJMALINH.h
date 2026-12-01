#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define HCEBJMALINH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A3E73E0)
#define HCEBJMALINH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1A3E7330)
#define HCEBJMALINH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A3E7170)
#define HCEBJMALINH__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3E73D0)

inline static constexpr unsigned int HCEBJMALINH_TypeDefinitionIndex = 70216;

class HCEBJMALINH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KLEAAOGABLM; // 0x18
	::UnityEngine::GameObject* GDGABBCFGPE; // 0x20
	::UnityEngine::GameObject* CIAMEMNODNH; // 0x28
	::FBHGBBPGIDE* NCPNKGNHJBG; // 0x30
	::UnityEngine::GameObject* EAGIOMDMMKI; // 0x38
	::FBHGBBPGIDE* OECMKIHHLPJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEBJMALINH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HCEBJMALINH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HCEBJMALINH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCEBJMALINH_OOMHGIGLFKE_OFFSET))(this);
	}
};

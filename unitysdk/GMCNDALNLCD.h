#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI { class Text; }

#define GMCNDALNLCD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16857230)
#define GMCNDALNLCD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16857160)
#define GMCNDALNLCD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16856FC0)
#define GMCNDALNLCD__CTOR_OFFSET UNITYSDK_OFFSET(0x16857220)

inline static constexpr unsigned int GMCNDALNLCD_TypeDefinitionIndex = 77285;

class GMCNDALNLCD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* DAJGKGCBHHP; // 0x18
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x20
	::UnityEngine::GameObject* JIGNKBKCAFO; // 0x28
	::FBHGBBPGIDE* KNECIIEDELH; // 0x30
	::UnityEngine::GameObject* AIPADCNJDBE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMCNDALNLCD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMCNDALNLCD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GMCNDALNLCD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMCNDALNLCD_OOMHGIGLFKE_OFFSET))(this);
	}
};

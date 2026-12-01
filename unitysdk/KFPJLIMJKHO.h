#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI { class Text; }

#define KFPJLIMJKHO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x10BAA3C0)
#define KFPJLIMJKHO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x10BAA2B0)
#define KFPJLIMJKHO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10BAA090)
#define KFPJLIMJKHO__CTOR_OFFSET UNITYSDK_OFFSET(0x10BAA3B0)

inline static constexpr unsigned int KFPJLIMJKHO_TypeDefinitionIndex = 56043;

class KFPJLIMJKHO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Text* JDJMEIPKNJC; // 0x18
	::UnityEngine::UI::Text* EHAMOEIOBLK; // 0x20
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x28
	::UnityEngine::UI::Text* MJHBPGCOMIM; // 0x30
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x38
	::EBCLJGKEICM* LPNPJPEMHIH; // 0x40
	::UnityEngine::UI::Text* DJKHHFLNAPM; // 0x48
	::MonoUITableScrollV2* KIFKPNFBGHC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPJLIMJKHO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KFPJLIMJKHO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KFPJLIMJKHO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KFPJLIMJKHO_OOMHGIGLFKE_OFFSET))(this);
	}
};

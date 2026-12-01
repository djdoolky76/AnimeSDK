#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LNKOCOOBKAL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D336A90)
#define LNKOCOOBKAL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D336950)
#define LNKOCOOBKAL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D336700)
#define LNKOCOOBKAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D336A80)

inline static constexpr unsigned int LNKOCOOBKAL_TypeDefinitionIndex = 73226;

class LNKOCOOBKAL : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* LKFGEHPMPCB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BFPOFDJKDPF; // 0x20
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x28
	::FBHGBBPGIDE* GKPLOLILHCO; // 0x30
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x38
	::FBHGBBPGIDE* AGFBALDLKAG; // 0x40
	::UnityEngine::GameObject* FOFPPOAPCHA; // 0x48
	::FBHGBBPGIDE* CJEOGCDDKNJ; // 0x50
	::UnityEngine::GameObject* ENOABPMEECK; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNKOCOOBKAL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNKOCOOBKAL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNKOCOOBKAL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNKOCOOBKAL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

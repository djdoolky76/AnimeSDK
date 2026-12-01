#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BNMIIKIECDP;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class GAHFEIFNJIF_1;

#define FPJKPNPHAFM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17EFB370)
#define FPJKPNPHAFM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17EFB230)
#define FPJKPNPHAFM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17EFAEC0)
#define FPJKPNPHAFM__CTOR_OFFSET UNITYSDK_OFFSET(0x17EFB360)

inline static constexpr unsigned int FPJKPNPHAFM_TypeDefinitionIndex = 83028;

class FPJKPNPHAFM : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PBHPNHOKHHH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GHOKNLCDGIE; // 0x20
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x28
	::UnityEngine::GameObject* CAAMGKECPCJ; // 0x30
	::GAHFEIFNJIF_1<::BNMIIKIECDP*>* DGGCIMGALNI; // 0x38
	::UnityEngine::Animation* FBGMBLFJOIF; // 0x40
	::MonoUITableScrollV2* AGNNCPJFJPO; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* CIGPDGJKCBP; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x58
	::MonoUITableScrollV2* LODDJMAGJBD; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* IILLFBHMNNB; // 0x68
	::UnityEngine::GameObject* ENOABPMEECK; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* NPLNDDBNMCP; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* PIOLKPADOMM; // 0x80
	::FBHGBBPGIDE* PBMHNOLJCMP; // 0x88
	::UnityEngine::UI::Extension::UILocalizationText* BCPGAINCHOG; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* AEOBCMECJMP; // 0x98
	::UnityEngine::GameObject* NAHFCAEIHNG; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPJKPNPHAFM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FPJKPNPHAFM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FPJKPNPHAFM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPJKPNPHAFM_OOMHGIGLFKE_OFFSET))(this);
	}
};

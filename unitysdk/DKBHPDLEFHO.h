#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIActivityCompRewardBtnGroupWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define DKBHPDLEFHO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x12EE9550)
#define DKBHPDLEFHO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x12EE9430)
#define DKBHPDLEFHO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x12EE9120)
#define DKBHPDLEFHO__CTOR_OFFSET UNITYSDK_OFFSET(0x12EE9540)

inline static constexpr unsigned int DKBHPDLEFHO_TypeDefinitionIndex = 62281;

class DKBHPDLEFHO : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* FHDJHAGDLLK; // 0x18
	::EBCLJGKEICM* IONDFHEJMDK; // 0x20
	::EBCLJGKEICM* LJNJLBAILFO; // 0x28
	::UnityEngine::RectTransform* KHCLJFGDIHK; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompRewardBtnGroupWidgetController*>* CKPELOGNGLC; // 0x38
	::UnityEngine::GameObject* GDDPHCODPOG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* PFEDNGAACJE; // 0x48
	::EBCLJGKEICM* GAJDNDJBFDD; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* NIHNKPPHCDP; // 0x58
	::MonoUITableScrollV2* GPOBEKENDAF; // 0x60
	::FBHGBBPGIDE* IPGIPDPEEFJ; // 0x68
	::JCDKDPFBJEG* BPOJMAMPHIE; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* ABKDJPDFPBB; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* EAMDMCIAOAJ; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKBHPDLEFHO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DKBHPDLEFHO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DKBHPDLEFHO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKBHPDLEFHO_OOMHGIGLFKE_OFFSET))(this);
	}
};

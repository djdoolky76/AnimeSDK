#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HEPODGKHKOP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14621E50)
#define HEPODGKHKOP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14621D20)
#define HEPODGKHKOP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146219B0)
#define HEPODGKHKOP__CTOR_OFFSET UNITYSDK_OFFSET(0x14621E40)

inline static constexpr unsigned int HEPODGKHKOP_TypeDefinitionIndex = 73571;

class HEPODGKHKOP : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadNavigatableList* NEFCGKOJJFL; // 0x18
	::MonoUITableScrollV2* JHOOEDNGHKP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* DEEHGNEELFE; // 0x28
	::UnityEngine::GameObject* GBDLEGFPFHJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* BLEMOIBMHHC; // 0x38
	::EBCLJGKEICM* LJNJLBAILFO; // 0x40
	::EBCLJGKEICM* DJOLFCLJMAK; // 0x48
	::MonoUITableScrollV2* FJKKELCDBCO; // 0x50
	::UnityEngine::RectTransform* CPCDFBDBPHM; // 0x58
	::BAMNBJMCMFE* KPMHIFBOHEI; // 0x60
	::UnityEngine::GameObject* KPIOOAMHMFP; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* MDFNBJEAKEG; // 0x70
	::MoleMole::UIGeneralButtonController* LLKMOJFLNMH; // 0x78
	::FBHGBBPGIDE* OHGKOLLCBGM; // 0x80
	::MoleMole::UIGeneralButtonController* MBEDFMMAOCC; // 0x88
	::EBCLJGKEICM* FCAJCCFIHBO; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* HMGKBKAPBLA; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* ENHLDAEHPIC; // 0xA0
	::FBHGBBPGIDE* BPMAOCKKBLE; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPODGKHKOP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEPODGKHKOP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEPODGKHKOP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPODGKHKOP_OOMHGIGLFKE_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoGamepadNavigatableList; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralSortWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }
template <typename T> class DKHLMKMHCDN_1;

#define KEHKKHNCILF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19EFB660)
#define KEHKKHNCILF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19EFB520)
#define KEHKKHNCILF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19EFB240)
#define KEHKKHNCILF__CTOR_OFFSET UNITYSDK_OFFSET(0x19EFB650)

inline static constexpr unsigned int KEHKKHNCILF_TypeDefinitionIndex = 94412;

class KEHKKHNCILF : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* BBAKJINGJLM; // 0x18
	::MoleMole::MonoGamepadNavigatableList* ICELAOGPHFE; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* NDFJCLGAIOP; // 0x28
	::FBHGBBPGIDE* IMBFNHAKNCC; // 0x30
	::EBCLJGKEICM* EBAPKLLGABP; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40
	::EBCLJGKEICM* JEDCCENMAPD; // 0x48
	::UnityEngine::RectTransform* HGEKNBHBJLE; // 0x50
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralSortWidgetController*>* HPCFIJHPOIA; // 0x58
	::EBCLJGKEICM* MPKJNFFHDAO; // 0x60
	::UnityEngine::UI::Extension::UITabButtonGroup* JLKNGIMLPOM; // 0x68
	::EBCLJGKEICM* BAIFKJJNCEH; // 0x70
	::MoleMole::MonoGamepadModule* MFBCPMKJMAL; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEHKKHNCILF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEHKKHNCILF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEHKKHNCILF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KEHKKHNCILF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

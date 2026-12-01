#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace MoleMole { class UIGeneralToggleWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define CNCALCAPKEE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x216B3810)
#define CNCALCAPKEE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x216B3740)
#define CNCALCAPKEE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x216B34F0)
#define CNCALCAPKEE__CTOR_OFFSET UNITYSDK_OFFSET(0x216B3800)

inline static constexpr unsigned int CNCALCAPKEE_TypeDefinitionIndex = 99019;

class CNCALCAPKEE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* GIJDCPCMLMK; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralToggleWidgetController*>* BKFJEFHIFNK; // 0x28
	::EBCLJGKEICM* LJNJLBAILFO; // 0x30
	::MonoUITableScrollV2* GKNFGELAPCI; // 0x38
	::UnityEngine::GameObject* GFNFGJHNILG; // 0x40
	::MoleMole::UIGeneralButtonController* MKPOOLFMDIO; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* PCMLGACGJBD; // 0x50
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x58
	::MoleMole::UIGeneralButtonController* JHBMDLNNABN; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCALCAPKEE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNCALCAPKEE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CNCALCAPKEE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCALCAPKEE_OOMHGIGLFKE_OFFSET))(this);
	}
};

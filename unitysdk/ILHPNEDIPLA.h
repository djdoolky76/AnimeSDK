#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIActivityCompWeekRewardBtnWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;

#define ILHPNEDIPLA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19C108C0)
#define ILHPNEDIPLA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19C107A0)
#define ILHPNEDIPLA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19C10590)
#define ILHPNEDIPLA__CTOR_OFFSET UNITYSDK_OFFSET(0x19C108B0)

inline static constexpr unsigned int ILHPNEDIPLA_TypeDefinitionIndex = 87613;

class ILHPNEDIPLA : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x18
	::UnityEngine::UI::Extension::UITimeWidget* JADGKLPCLJC; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HGKKDLBOCMG; // 0x28
	::EBCLJGKEICM* IONDFHEJMDK; // 0x30
	::EBCLJGKEICM* IIPJALAHOID; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* IIKNCMGNGNF; // 0x40
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHPNEDIPLA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ILHPNEDIPLA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILHPNEDIPLA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ILHPNEDIPLA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

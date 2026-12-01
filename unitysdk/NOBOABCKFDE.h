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

#define NOBOABCKFDE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x128D8F60)
#define NOBOABCKFDE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x128D8E40)
#define NOBOABCKFDE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x128D8C30)
#define NOBOABCKFDE__CTOR_OFFSET UNITYSDK_OFFSET(0x128D8F50)

inline static constexpr unsigned int NOBOABCKFDE_TypeDefinitionIndex = 42788;

class NOBOABCKFDE : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* IONDFHEJMDK; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIActivityCompWeekRewardBtnWidgetController*>* IIKNCMGNGNF; // 0x28
	::EBCLJGKEICM* IIPJALAHOID; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HGKKDLBOCMG; // 0x38
	::UnityEngine::UI::Extension::UITimeWidget* JADGKLPCLJC; // 0x40
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOBOABCKFDE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NOBOABCKFDE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NOBOABCKFDE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOBOABCKFDE_OOMHGIGLFKE_OFFSET))(this);
	}
};

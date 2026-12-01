#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define KHEFHFGPPPD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1B848AA0)
#define KHEFHFGPPPD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1B848990)
#define KHEFHFGPPPD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1B848790)
#define KHEFHFGPPPD__CTOR_OFFSET UNITYSDK_OFFSET(0x1B848A90)

inline static constexpr unsigned int KHEFHFGPPPD_TypeDefinitionIndex = 79215;

class KHEFHFGPPPD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* KMGFMOMDCGA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KOPHNAFIDJE; // 0x20
	::UnityEngine::RectTransform* ABGFMDGGELM; // 0x28
	::EBCLJGKEICM* MCNIPLFMCAG; // 0x30
	::MoleMole::UIGeneralButtonController* ALMDKFEKJCJ; // 0x38
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x40
	::EFDJPODAPIJ* LLFNJPLHOMB; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHEFHFGPPPD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHEFHFGPPPD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHEFHFGPPPD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHEFHFGPPPD_OOMHGIGLFKE_OFFSET))(this);
	}
};

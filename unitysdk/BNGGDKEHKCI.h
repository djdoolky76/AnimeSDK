#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadTabButtonGroup; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UITabButtonGroup; }

#define BNGGDKEHKCI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x142233B0)
#define BNGGDKEHKCI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x142232A0)
#define BNGGDKEHKCI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14223090)
#define BNGGDKEHKCI__CTOR_OFFSET UNITYSDK_OFFSET(0x142233A0)

inline static constexpr unsigned int BNGGDKEHKCI_TypeDefinitionIndex = 75608;

class BNGGDKEHKCI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HALCAEGJIEJ; // 0x18
	::UnityEngine::UI::Extension::UITabButtonGroup* KLNIJOHGOEF; // 0x20
	::MonoUITableScrollV2* BDMKEHFDGNI; // 0x28
	::UnityEngine::RectTransform* IHKELBBMKEA; // 0x30
	::EBCLJGKEICM* HFNHEJDPNDC; // 0x38
	::EBCLJGKEICM* COAPJAAFLMJ; // 0x40
	::MoleMole::MonoGamepadTabButtonGroup* MEHBCOKKING; // 0x48
	::EBCLJGKEICM* OJLPCEMEKND; // 0x50
	::UnityEngine::Transform* FKJACPEMBGP; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGGDKEHKCI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNGGDKEHKCI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BNGGDKEHKCI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGGDKEHKCI_OOMHGIGLFKE_OFFSET))(this);
	}
};

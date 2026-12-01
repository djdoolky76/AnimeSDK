#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EPJEKBMDPMD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1713BE10)
#define EPJEKBMDPMD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1713BD40)
#define EPJEKBMDPMD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1713BB90)
#define EPJEKBMDPMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1713BE00)

inline static constexpr unsigned int EPJEKBMDPMD_TypeDefinitionIndex = 47701;

class EPJEKBMDPMD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x18
	::MonoUITableScrollV2* BBIIHFALJLN; // 0x20
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x28
	::MoleMole::UIGeneralButtonController* MKLHMJGDKKI; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* DLCLJGNHEOJ; // 0x38
	::FBHGBBPGIDE* FEJCDDBCFMK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPJEKBMDPMD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPJEKBMDPMD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EPJEKBMDPMD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPJEKBMDPMD_OOMHGIGLFKE_OFFSET))(this);
	}
};

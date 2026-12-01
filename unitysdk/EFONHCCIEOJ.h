#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EFONHCCIEOJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19F26B30)
#define EFONHCCIEOJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19F26A20)
#define EFONHCCIEOJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19F267F0)
#define EFONHCCIEOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x19F26B20)

inline static constexpr unsigned int EFONHCCIEOJ_TypeDefinitionIndex = 72196;

class EFONHCCIEOJ : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* LNBLCFGBGAP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* GKJJNBIPGEM; // 0x28
	::UnityEngine::RectTransform* MODLPJNJFNL; // 0x30
	::EBCLJGKEICM* HJNCLNMJMLB; // 0x38
	::UnityEngine::GameObject* ALOEOLJPKAL; // 0x40
	::EBCLJGKEICM* CNMBCIEJBDM; // 0x48
	::UnityEngine::RectTransform* DCDMEMGNCNA; // 0x50
	::UnityEngine::GameObject* HKMGMADPDIH; // 0x58
	::UnityEngine::Transform* KHHPOKFINDL; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFONHCCIEOJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFONHCCIEOJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFONHCCIEOJ_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFONHCCIEOJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

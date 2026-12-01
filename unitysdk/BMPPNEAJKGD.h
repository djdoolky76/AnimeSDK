#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define BMPPNEAJKGD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14222240)
#define BMPPNEAJKGD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14222190)
#define BMPPNEAJKGD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14221FB0)
#define BMPPNEAJKGD__CTOR_OFFSET UNITYSDK_OFFSET(0x14222230)

inline static constexpr unsigned int BMPPNEAJKGD_TypeDefinitionIndex = 71299;

class BMPPNEAJKGD : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* ABJABMFGEON; // 0x18
	::UnityEngine::Transform* HMGPKIGHNGG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PIKBEIIJOEB; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* NCFBNFIPOGB; // 0x30
	::UnityEngine::UI::Extension::UITimeWidget* BCMEHODPCKN; // 0x38
	::UnityEngine::GameObject* NBAPJDMDNHM; // 0x40
	::EBCLJGKEICM* BCNODCMCKGM; // 0x48
	::UnityEngine::RectTransform* JENFPKKAOGA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMPPNEAJKGD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BMPPNEAJKGD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMPPNEAJKGD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BMPPNEAJKGD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

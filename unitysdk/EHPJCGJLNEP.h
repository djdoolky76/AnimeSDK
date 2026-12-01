#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define EHPJCGJLNEP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19F28FB0)
#define EHPJCGJLNEP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19F28F00)
#define EHPJCGJLNEP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19F28D30)
#define EHPJCGJLNEP__CTOR_OFFSET UNITYSDK_OFFSET(0x19F28FA0)

inline static constexpr unsigned int EHPJCGJLNEP_TypeDefinitionIndex = 70253;

class EHPJCGJLNEP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* NBAPJDMDNHM; // 0x18
	::UnityEngine::UI::Extension::UITimeWidget* BCMEHODPCKN; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PIKBEIIJOEB; // 0x28
	::MonoUITableScrollV2* ABJABMFGEON; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* NCFBNFIPOGB; // 0x38
	::UnityEngine::Transform* HMGPKIGHNGG; // 0x40
	::EBCLJGKEICM* BCNODCMCKGM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHPJCGJLNEP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EHPJCGJLNEP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHPJCGJLNEP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EHPJCGJLNEP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

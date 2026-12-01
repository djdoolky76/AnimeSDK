#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadSpaceList; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DMLNANKONGI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13277D60)
#define DMLNANKONGI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13277C80)
#define DMLNANKONGI__CTOR_OFFSET UNITYSDK_OFFSET(0x13277D50)

inline static constexpr unsigned int DMLNANKONGI_TypeDefinitionIndex = 82685;

class DMLNANKONGI : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadSpaceList* JOPANJDPIOH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* DBFMDEBECKJ; // 0x20
	::MonoUITableScrollV2* EOLGAPADFAO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMLNANKONGI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMLNANKONGI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMLNANKONGI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

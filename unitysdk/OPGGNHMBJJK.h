#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define OPGGNHMBJJK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C5D5D00)
#define OPGGNHMBJJK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C5D5C20)
#define OPGGNHMBJJK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5D5CF0)

inline static constexpr unsigned int OPGGNHMBJJK_TypeDefinitionIndex = 84054;

class OPGGNHMBJJK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* AJJDCJKGDFL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* PKEEDNBICNB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPGGNHMBJJK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPGGNHMBJJK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OPGGNHMBJJK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define HPBEILCELOB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x173F8250)
#define HPBEILCELOB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x173F80F0)
#define HPBEILCELOB__CTOR_OFFSET UNITYSDK_OFFSET(0x173F8240)

inline static constexpr unsigned int HPBEILCELOB_TypeDefinitionIndex = 68351;

class HPBEILCELOB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::UnityEngine::Transform* CEPIHDIHEAJ; // 0x20
	::MoleMole::MonoGamepadSelectable* JEMCNCACOOJ; // 0x28
	::MoleMole::MonoGamepadSelectable* PFBECEIMGMC; // 0x30
	::MoleMole::MonoGamepadSelectable* CNBOHGDGMGG; // 0x38
	::UnityEngine::Transform* NGOABLEFFBF; // 0x40
	::UnityEngine::Transform* BGCHFDKLOPO; // 0x48
	::UnityEngine::Transform* LCFLKIBOOAO; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPBEILCELOB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPBEILCELOB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HPBEILCELOB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

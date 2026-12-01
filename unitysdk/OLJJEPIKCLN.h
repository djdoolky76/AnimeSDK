#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animator; }
namespace UnityEngine::UI::Extension { class UIDynamicNumberLabel; }

#define OLJJEPIKCLN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19582CD0)
#define OLJJEPIKCLN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19582C10)
#define OLJJEPIKCLN__CTOR_OFFSET UNITYSDK_OFFSET(0x19582CC0)

inline static constexpr unsigned int OLJJEPIKCLN_TypeDefinitionIndex = 47333;

class OLJJEPIKCLN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animator* NKKJJLABFDI; // 0x18
	::UnityEngine::UI::Extension::UIDynamicNumberLabel* AJJDCJKGDFL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLJJEPIKCLN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OLJJEPIKCLN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OLJJEPIKCLN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

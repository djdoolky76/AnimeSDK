#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KDPALGJBBFO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15846A80)
#define KDPALGJBBFO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15846980)
#define KDPALGJBBFO__CTOR_OFFSET UNITYSDK_OFFSET(0x15846A70)

inline static constexpr unsigned int KDPALGJBBFO_TypeDefinitionIndex = 96256;

class KDPALGJBBFO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* JCLHBKHIKCJ; // 0x18
	::UnityEngine::GameObject* AIOLOIALFEF; // 0x20
	::MoleMole::UIGeneralButtonController* NDIFIHJEFJO; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* EDAJDOHOCPL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDPALGJBBFO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KDPALGJBBFO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KDPALGJBBFO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

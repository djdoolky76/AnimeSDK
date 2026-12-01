#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define GDICHMECABF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17C791A0)
#define GDICHMECABF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17C790E0)
#define GDICHMECABF__CTOR_OFFSET UNITYSDK_OFFSET(0x17C79190)

inline static constexpr unsigned int GDICHMECABF_TypeDefinitionIndex = 88719;

class GDICHMECABF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* AIFDNMILDND; // 0x18
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDICHMECABF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDICHMECABF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GDICHMECABF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoGamepadRegion; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define OMKAIJDJIPP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15E24BD0)
#define OMKAIJDJIPP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15E24AC0)
#define OMKAIJDJIPP__CTOR_OFFSET UNITYSDK_OFFSET(0x15E24BC0)

inline static constexpr unsigned int OMKAIJDJIPP_TypeDefinitionIndex = 65419;

class OMKAIJDJIPP : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadRegion* GMNPOBNBJCO; // 0x18
	::UnityEngine::GameObject* PMGIEEMJHIM; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x30
	::MoleMole::MonoGamepadModule* LBJFOIGBJCD; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMKAIJDJIPP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OMKAIJDJIPP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OMKAIJDJIPP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

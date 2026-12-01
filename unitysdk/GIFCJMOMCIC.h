#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define GIFCJMOMCIC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1170BA10)
#define GIFCJMOMCIC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1170B950)
#define GIFCJMOMCIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1170BA00)

inline static constexpr unsigned int GIFCJMOMCIC_TypeDefinitionIndex = 92484;

class GIFCJMOMCIC : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadModule* FCJJMOGGGIN; // 0x18
	::UnityEngine::RectTransform* FMKOLHEPJMP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIFCJMOMCIC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GIFCJMOMCIC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GIFCJMOMCIC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};

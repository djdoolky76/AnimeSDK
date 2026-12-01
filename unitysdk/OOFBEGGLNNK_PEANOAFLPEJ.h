#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }

#define OOFBEGGLNNK_PEANOAFLPEJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15379CF0)
#define OOFBEGGLNNK_PEANOAFLPEJ_IDJIPBGKGCM_OFFSET UNITYSDK_OFFSET(0x15379DA0)
#define OOFBEGGLNNK_PEANOAFLPEJ_LLIMOFLEOJP_OFFSET UNITYSDK_OFFSET(0x15379D90)
#define OOFBEGGLNNK_PEANOAFLPEJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15379C50)
#define OOFBEGGLNNK_PEANOAFLPEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15379CE0)

inline static constexpr unsigned int OOFBEGGLNNK_PEANOAFLPEJ_TypeDefinitionIndex = 92803;

class OOFBEGGLNNK_PEANOAFLPEJ : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* _JACLOLMAKMG_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFBEGGLNNK_PEANOAFLPEJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OOFBEGGLNNK_PEANOAFLPEJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OOFBEGGLNNK_PEANOAFLPEJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void LLIMOFLEOJP(::MonoUITableScrollV2* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MonoUITableScrollV2*))((::PBYTE)hIl2Cpp + OOFBEGGLNNK_PEANOAFLPEJ_LLIMOFLEOJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::MonoUITableScrollV2* IDJIPBGKGCM()
	{
		return ((::MonoUITableScrollV2*(*)(::PVOID))((::PBYTE)hIl2Cpp + OOFBEGGLNNK_PEANOAFLPEJ_IDJIPBGKGCM_OFFSET))(this);
	}
};

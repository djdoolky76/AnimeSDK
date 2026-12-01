#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HLDDADJGLDL.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole { class ConfigNewbie_CircleEffect; }
namespace MoleMole { class ConfigNewbie_NewbieStep; }
namespace MoleMole { class ConfigNewbie_TargetPath; }
namespace MoleMole { class UINewbiePopWindowController; }
namespace UnityEngine { class GameObject; }

#define MCMHEPPJKNO_AODNEECABKJ_OFFSET UNITYSDK_OFFSET(0x1AFEB7F0)
#define MCMHEPPJKNO_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x1AFEB880)
#define MCMHEPPJKNO_EGLJNBMIMDE_OFFSET UNITYSDK_OFFSET(0x1AFEAFC0)
#define MCMHEPPJKNO_JNAMGHCJDAL_OFFSET UNITYSDK_OFFSET(0x1AFEB130)
#define MCMHEPPJKNO_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x1AFEB3E0)
#define MCMHEPPJKNO_OECMKIHHLPJ_OFFSET UNITYSDK_OFFSET(0x1AFEAC60)
#define MCMHEPPJKNO__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFEB7E0)

inline static constexpr unsigned int MCMHEPPJKNO_TypeDefinitionIndex = 67113;

class MCMHEPPJKNO : public ::HLDDADJGLDL
{
public:
	::MoleMole::ConfigNewbie_TargetPath* FDOFKDLHGPO; // 0x10
	::UnityEngine::GameObject* BIMHFFJEMLA; // 0x18
	::System::Single HEGNMAOGEPA; // 0x20
	::System::Single KJBFEAENEBK; // 0x24
	::System::Single EFPCOEKOGNJ; // 0x28
	::System::Single OAAAMPJBJPI; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCMHEPPJKNO__CTOR_OFFSET))(this);
	}

	::System::Void OECMKIHHLPJ(::MoleMole::UINewbiePopWindowController* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UINewbiePopWindowController*))((::PBYTE)hIl2Cpp + MCMHEPPJKNO_OECMKIHHLPJ_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void LNGEAACMLEP(::MoleMole::UINewbiePopWindowController* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UINewbiePopWindowController*))((::PBYTE)hIl2Cpp + MCMHEPPJKNO_LNGEAACMLEP_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void AODNEECABKJ(::MoleMole::UINewbiePopWindowController* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UINewbiePopWindowController*))((::PBYTE)hIl2Cpp + MCMHEPPJKNO_AODNEECABKJ_OFFSET))(this, JHCNJMPAMGC);
	}

	::UnityEngine::Vector2 JNAMGHCJDAL(::UnityEngine::GameObject* KDGLIEKCDJB)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MCMHEPPJKNO_JNAMGHCJDAL_OFFSET))(this, KDGLIEKCDJB);
	}

	::MoleMole::ConfigNewbie_CircleEffect* EGLJNBMIMDE(::MoleMole::ConfigNewbie_NewbieStep* ELCOLOPOBBC)
	{
		return ((::MoleMole::ConfigNewbie_CircleEffect*(*)(::PVOID, ::MoleMole::ConfigNewbie_NewbieStep*))((::PBYTE)hIl2Cpp + MCMHEPPJKNO_EGLJNBMIMDE_OFFSET))(this, ELCOLOPOBBC);
	}

	::System::Void DNAKCFCFDIB(::MoleMole::UINewbiePopWindowController* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UINewbiePopWindowController*))((::PBYTE)hIl2Cpp + MCMHEPPJKNO_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}
};

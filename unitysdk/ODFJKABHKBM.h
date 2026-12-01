#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JHBOCLILIOH.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

namespace MoleMole { class ConfigAnimationCurveGroup; }

#define ODFJKABHKBM_LMOJGLMHGON_OFFSET UNITYSDK_OFFSET(0x11F80BD0)
#define ODFJKABHKBM_OHFOJHPBJMG_OFFSET UNITYSDK_OFFSET(0x11F81570)
#define ODFJKABHKBM__CTOR_OFFSET UNITYSDK_OFFSET(0x11F80B40)

inline static constexpr unsigned int ODFJKABHKBM_TypeDefinitionIndex = 47635;

class ODFJKABHKBM : public ::JHBOCLILIOH
{
public:
	::UnityEngine::Vector3 PKAHKEIHBKA; // 0x70
	::UnityEngine::Vector3 NBPMOMNELKO; // 0x7C

	::System::Void _ctor(::System::Boolean PPCDEFABEFD, ::System::Boolean JDHILKAOMPD, ::Foundation::Unreal::FTransform3D MIPMEIEDGEO, ::MoleMole::ConfigAnimationCurveGroup* DJIKCNHOJJC, ::System::Boolean BFGGIEKDNIM, ::UnityEngine::Vector3 DGCDPMNHLLK, ::UnityEngine::Vector3 PALHKPEHABB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::Foundation::Unreal::FTransform3D, ::MoleMole::ConfigAnimationCurveGroup*, ::System::Boolean, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + ODFJKABHKBM__CTOR_OFFSET))(this, PPCDEFABEFD, JDHILKAOMPD, MIPMEIEDGEO, DJIKCNHOJJC, BFGGIEKDNIM, DGCDPMNHLLK, PALHKPEHABB);
	}

	::MoleMole::UICameraAtom LMOJGLMHGON(::System::Single FMFNCMCILOL)
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ODFJKABHKBM_LMOJGLMHGON_OFFSET))(this, FMFNCMCILOL);
	}

	::MoleMole::UICameraAtom OHFOJHPBJMG(::System::Single JHCNJMPAMGC)
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + ODFJKABHKBM_OHFOJHPBJMG_OFFSET))(this, JHCNJMPAMGC);
	}
};

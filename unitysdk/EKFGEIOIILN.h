#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IDOJODJJBEC.h"
#include "unitysdk/MoleMole/UICameraAtom.h"

namespace UnityEngine { class AnimationCurve; }

#define EKFGEIOIILN_KFACLCGMDDO_OFFSET UNITYSDK_OFFSET(0x16124D10)
#define EKFGEIOIILN__CTOR_OFFSET UNITYSDK_OFFSET(0x16124CE0)

inline static constexpr unsigned int EKFGEIOIILN_TypeDefinitionIndex = 88827;

class EKFGEIOIILN : public ::IDOJODJJBEC
{
public:
	::UnityEngine::AnimationCurve* KGODOGFKCCK; // 0x20
	::System::Single FLLPHDHGPFE; // 0x28
	::System::Single BPBNHFDCDJD; // 0x2C

	::System::Void _ctor(::System::Single FLLPHDHGPFE, ::System::Single BPBNHFDCDJD, ::System::Single HNADDAHLIFJ, ::UnityEngine::AnimationCurve* KGODOGFKCCK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + EKFGEIOIILN__CTOR_OFFSET))(this, FLLPHDHGPFE, BPBNHFDCDJD, HNADDAHLIFJ, KGODOGFKCCK);
	}

	::MoleMole::UICameraAtom KFACLCGMDDO(::System::Single FMFNCMCILOL, ::System::Single HILCHFMJCHO, ::MoleMole::UICameraAtom HCBPNBALCGF)
	{
		return ((::MoleMole::UICameraAtom(*)(::PVOID, ::System::Single, ::System::Single, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + EKFGEIOIILN_KFACLCGMDDO_OFFSET))(this, FMFNCMCILOL, HILCHFMJCHO, HCBPNBALCGF);
	}
};

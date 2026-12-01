#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MoleMole/Config/ConfigHollowCameraShake_ShakeAtom.h"

namespace UnityEngine { class AnimationCurve; }

#define PFLHBIBIOGG_NAKHLBHJOAI_OFFSET UNITYSDK_OFFSET(0x88B310)

inline static constexpr unsigned int PFLHBIBIOGG_TypeDefinitionIndex = 80668;

struct alignas(8) PFLHBIBIOGG
{
	::System::Single IPHNKBFPFJJ; // 0x10
	::System::Byte _padding0[0x4];
	::UnityEngine::AnimationCurve* LBKCNIPBFAK; // 0x18
	::System::Boolean DDDGHJEGPDE; // 0x20
	::System::Byte _padding1[0x7];
	::UnityEngine::AnimationCurve* PHBPMBLCHJB; // 0x28
	::System::Single GMMMOJMLICC; // 0x30

	::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom NAKHLBHJOAI()
	{
		return ((::MoleMole::Config::ConfigHollowCameraShake_ShakeAtom(*)(::PVOID))((::PBYTE)hIl2Cpp + PFLHBIBIOGG_NAKHLBHJOAI_OFFSET))(this);
	}
};

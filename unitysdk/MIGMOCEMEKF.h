#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class AnimationCurve; }

#define MIGMOCEMEKF__CTOR_OFFSET UNITYSDK_OFFSET(0x7F8EC0)

inline static constexpr unsigned int MIGMOCEMEKF_TypeDefinitionIndex = 70765;

struct alignas(8) MIGMOCEMEKF
{
	::System::Single HNADDAHLIFJ; // 0x10
	::System::Byte _padding0[0x4];
	::UnityEngine::AnimationCurve* KGODOGFKCCK; // 0x18
	::System::Single EBKPKKHIFOI; // 0x20
	::System::Single NMCDAOFECBH; // 0x24
	::System::Single FHAHPKFALLK; // 0x28
	::System::Single JCNPBHNNIJB; // 0x2C
	::System::Boolean NDICJEEMBDJ; // 0x30
	::System::Byte _padding1[0x3];
	::UnityEngine::Vector3 GJDHNIAINJL; // 0x34

	::System::Void _ctor(::System::Single HNADDAHLIFJ, ::UnityEngine::AnimationCurve* KGODOGFKCCK, ::System::Single EBKPKKHIFOI, ::System::Single NMCDAOFECBH, ::System::Single FHAHPKFALLK, ::System::Boolean HILCLPEMKFA, ::UnityEngine::Vector3 HBINANINEIO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::AnimationCurve*, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIGMOCEMEKF__CTOR_OFFSET))(this, HNADDAHLIFJ, KGODOGFKCCK, EBKPKKHIFOI, NMCDAOFECBH, FHAHPKFALLK, HILCLPEMKFA, HBINANINEIO);
	}
};

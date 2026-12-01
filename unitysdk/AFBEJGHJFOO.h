#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/PhysicsAnimatorInterpolation.h"

namespace Nap::NapECS { class EcsFilter; }

#define AFBEJGHJFOO__CTOR_OFFSET UNITYSDK_OFFSET(0x144AAA50)

inline static constexpr unsigned int AFBEJGHJFOO_TypeDefinitionIndex = 85731;

class AFBEJGHJFOO : public ::System::Object
{
public:
	::Nap::NapECS::EcsFilter* INGCFGJPEFC; // 0x10
	::Nap::NapECS::EcsFilter* AICOKHCFFIL; // 0x18
	::UnityEngine::PhysicsAnimatorInterpolation FIHEEIHOHIM; // 0x20
	::System::Boolean HGFFMFFBOHP; // 0x24
	::System::Boolean AJHLLHHCOCC; // 0x25
	::System::Byte _padding0[0x2];
	::System::Single DLJDCJGOHIA; // 0x28
	::System::Single LMHPELFGKLG; // 0x2C
	::System::Single JIFKLPMPILA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFBEJGHJFOO__CTOR_OFFSET))(this);
	}
};

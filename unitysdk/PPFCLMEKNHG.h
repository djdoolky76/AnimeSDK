#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class GameObject; }

#define PPFCLMEKNHG_ADDCHJNDMHF_OFFSET UNITYSDK_OFFSET(0x8902A0)
#define PPFCLMEKNHG__CTOR_OFFSET UNITYSDK_OFFSET(0x38A570)

inline static constexpr unsigned int PPFCLMEKNHG_TypeDefinitionIndex = 80765;

struct alignas(8) PPFCLMEKNHG
{
	::UnityEngine::GameObject* GMMOMGHMCJI; // 0x10
	::System::Boolean HFNJIODCBFM; // 0x18

	::System::Void _ctor(::UnityEngine::GameObject* GMMOMGHMCJI, ::System::Boolean HFNJIODCBFM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::System::Boolean))((::PBYTE)hIl2Cpp + PPFCLMEKNHG__CTOR_OFFSET))(this, GMMOMGHMCJI, HFNJIODCBFM);
	}

	::System::Void ADDCHJNDMHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPFCLMEKNHG_ADDCHJNDMHF_OFFSET))(this);
	}
};

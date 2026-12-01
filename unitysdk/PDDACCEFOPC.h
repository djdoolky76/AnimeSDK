#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Keyframe.h"

#define PDDACCEFOPC_BMPIKEPENBF_OFFSET UNITYSDK_OFFSET(0x88ADD0)
#define PDDACCEFOPC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x88AE30)
#define PDDACCEFOPC_PKBLHCJBGAC_OFFSET UNITYSDK_OFFSET(0x88AE90)

inline static constexpr unsigned int PDDACCEFOPC_TypeDefinitionIndex = 94758;

struct alignas(4) PDDACCEFOPC
{
	::System::Single BMPIKEPENBF(::System::Single KGGJFCHCJCP)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PDDACCEFOPC_BMPIKEPENBF_OFFSET))(this, KGGJFCHCJCP);
	}

	::System::Void OCBKAGJIFII(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + PDDACCEFOPC_OCBKAGJIFII_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Void PKBLHCJBGAC(::UnityEngine::Keyframe& BIEMAHMEEOM, ::UnityEngine::Keyframe& KHENOEGPMPK)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Keyframe&, ::UnityEngine::Keyframe&))((::PBYTE)hIl2Cpp + PDDACCEFOPC_PKBLHCJBGAC_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};

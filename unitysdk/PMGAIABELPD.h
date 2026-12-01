#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Material; }

#define PMGAIABELPD__CTOR_OFFSET UNITYSDK_OFFSET(0x801BF0)

inline static constexpr unsigned int PMGAIABELPD_TypeDefinitionIndex = 78736;

struct alignas(8) PMGAIABELPD
{
	::System::Boolean HCDKEPJOKDM; // 0x10
	::System::Byte _padding0[0x7];
	::UnityEngine::Material* POPHLJFOCPN; // 0x18
	::UnityEngine::Material* GEPEEGEEAGI; // 0x20

	::System::Void _ctor(::UnityEngine::Material* HPPKJKGLOHC, ::UnityEngine::Material* PECEANJONEP)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + PMGAIABELPD__CTOR_OFFSET))(this, HPPKJKGLOHC, PECEANJONEP);
	}
};

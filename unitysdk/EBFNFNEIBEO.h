#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define EBFNFNEIBEO__CTOR_OFFSET UNITYSDK_OFFSET(0x3BF7B0)

inline static constexpr unsigned int EBFNFNEIBEO_TypeDefinitionIndex = 89771;

struct alignas(4) EBFNFNEIBEO
{
	::UnityEngine::Vector2 FEBIJDMJKMB; // 0x10
	::System::Single OBDEENOILBO; // 0x18

	::System::Void _ctor(::UnityEngine::Vector2 FEBIJDMJKMB, ::System::Single OBDEENOILBO)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::System::Single))((::PBYTE)hIl2Cpp + EBFNFNEIBEO__CTOR_OFFSET))(this, FEBIJDMJKMB, OBDEENOILBO);
	}
};

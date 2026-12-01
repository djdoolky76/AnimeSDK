#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Material; }

#define PJNNIODGMLI__CTOR_OFFSET UNITYSDK_OFFSET(0x890F60)

inline static constexpr unsigned int PJNNIODGMLI_TypeDefinitionIndex = 75512;

struct alignas(8) PJNNIODGMLI
{
	::System::Boolean HCDKEPJOKDM; // 0x10
	::System::Byte _padding0[0x7];
	::UnityEngine::Material* MENLLFAOPGM; // 0x18

	::System::Void _ctor(::UnityEngine::Material* DIBNAONEAPG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + PJNNIODGMLI__CTOR_OFFSET))(this, DIBNAONEAPG);
	}
};

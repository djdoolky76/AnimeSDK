#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define AD5F03322E3E223A_FED4CED709239CD4__CTOR_OFFSET UNITYSDK_OFFSET(0xADB15C0)

inline static constexpr unsigned int AD5F03322E3E223A_FED4CED709239CD4_TypeDefinitionIndex = 5181;

struct alignas(4) AD5F03322E3E223A_FED4CED709239CD4
{
	::System::Boolean E4F7CBAFA596D66B; // 0x10
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 B9BB59DA72BBFECF; // 0x14

	::System::Void _ctor(::System::Boolean E13BE6B6BFBF476A, ::UnityEngine::Vector3 E9B0D312D0999C8E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + AD5F03322E3E223A_FED4CED709239CD4__CTOR_OFFSET))(this, E13BE6B6BFBF476A, E9B0D312D0999C8E);
	}
};

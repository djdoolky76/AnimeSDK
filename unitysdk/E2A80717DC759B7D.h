#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define E2A80717DC759B7D__CTOR_OFFSET UNITYSDK_OFFSET(0xB569950)

inline static constexpr unsigned int E2A80717DC759B7D_TypeDefinitionIndex = 7934;

struct alignas(4) E2A80717DC759B7D
{
	::UnityEngine::Vector3 AF78CCBDE604A425; // 0x10
	::System::Single E593720934ACDA9A; // 0x1C
	::System::Single F117D6EABE60D695; // 0x20

	::System::Void _ctor(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4, ::System::Single AD411FDC6890B367, ::System::Single E593720934ACDA9A, ::System::Single F117D6EABE60D695)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + E2A80717DC759B7D__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367, E593720934ACDA9A, F117D6EABE60D695);
	}
};

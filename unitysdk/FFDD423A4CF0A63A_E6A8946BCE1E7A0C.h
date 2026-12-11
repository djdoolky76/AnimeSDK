#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Transform; }

#define FFDD423A4CF0A63A_E6A8946BCE1E7A0C_EA1B04CCDFE867EB_OFFSET UNITYSDK_OFFSET(0xB3FC370)
#define FFDD423A4CF0A63A_E6A8946BCE1E7A0C__CTOR_OFFSET UNITYSDK_OFFSET(0xB3FBF20)

inline static constexpr unsigned int FFDD423A4CF0A63A_E6A8946BCE1E7A0C_TypeDefinitionIndex = 7482;

struct alignas(8) FFDD423A4CF0A63A_E6A8946BCE1E7A0C
{
	::UnityEngine::Transform* E9A8756A9C423EBF; // 0x10
	::System::Boolean F11C7F7CA2A75CC5; // 0x18

	::System::Void _ctor(::UnityEngine::Transform* E9A8756A9C423EBF, ::System::Boolean F11C7F7CA2A75CC5)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + FFDD423A4CF0A63A_E6A8946BCE1E7A0C__CTOR_OFFSET))(this, E9A8756A9C423EBF, F11C7F7CA2A75CC5);
	}

	::System::Boolean EA1B04CCDFE867EB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FFDD423A4CF0A63A_E6A8946BCE1E7A0C_EA1B04CCDFE867EB_OFFSET))(this);
	}
};

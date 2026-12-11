#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Mono::Unity
{
	inline static constexpr unsigned int UnityTls_unitytls_key_ref_TypeDefinitionIndex = 50056;

	struct alignas(4) UnityTls_unitytls_key_ref
	{
		::System::UInt64 handle; // 0x10
	};
}

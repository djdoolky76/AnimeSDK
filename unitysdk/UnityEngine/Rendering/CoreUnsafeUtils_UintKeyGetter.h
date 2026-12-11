#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_RENDERING_COREUNSAFEUTILS_UINTKEYGETTER_GET_OFFSET UNITYSDK_OFFSET(0x14C96F80)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int CoreUnsafeUtils_UintKeyGetter_TypeDefinitionIndex = 54225;

	struct alignas(4) CoreUnsafeUtils_UintKeyGetter
	{
		::System::UInt32 Get(::System::UInt32& EA22924C70403BEB)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_COREUNSAFEUTILS_UINTKEYGETTER_GET_OFFSET))(this, EA22924C70403BEB);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_DECALSUBDRAWCALL_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x14F09470)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DecalSubDrawCall_TypeDefinitionIndex = 48422;

	struct alignas(4) DecalSubDrawCall
	{
		::System::Int32 start; // 0x10
		::System::Int32 end; // 0x14

		::System::Int32 get_count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DECALSUBDRAWCALL_GET_COUNT_OFFSET))(this);
		}
	};
}

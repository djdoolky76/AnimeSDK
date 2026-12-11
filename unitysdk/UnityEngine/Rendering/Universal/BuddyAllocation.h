#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/uint2.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_BUDDYALLOCATION_GET_INDEX2D_OFFSET UNITYSDK_OFFSET(0x14EFEDD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BUDDYALLOCATION__CTOR_OFFSET UNITYSDK_OFFSET(0x14EFEDC0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BuddyAllocation_TypeDefinitionIndex = 48400;

	struct alignas(4) BuddyAllocation
	{
		::System::Int32 level; // 0x10
		::System::Int32 index; // 0x14

		::System::Void _ctor(::System::Int32 B87F71C1D8C0A03E, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BUDDYALLOCATION__CTOR_OFFSET))(this, B87F71C1D8C0A03E, A49D34EC4D431153);
		}

		::Unity::Mathematics::uint2 get_index2D()
		{
			return ((::Unity::Mathematics::uint2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BUDDYALLOCATION_GET_INDEX2D_OFFSET))(this);
		}
	};
}

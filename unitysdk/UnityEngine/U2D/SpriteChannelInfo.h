#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_U2D_SPRITECHANNELINFO_GET_BUFFER_OFFSET UNITYSDK_OFFSET(0x1507AF70)
#define UNITYENGINE_U2D_SPRITECHANNELINFO_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1507AF50)
#define UNITYENGINE_U2D_SPRITECHANNELINFO_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x1507AF60)
#define UNITYENGINE_U2D_SPRITECHANNELINFO_GET_STRIDE_OFFSET UNITYSDK_OFFSET(0x1507AF80)

namespace UnityEngine::U2D
{
	inline static constexpr unsigned int SpriteChannelInfo_TypeDefinitionIndex = 52529;

	struct alignas(4) SpriteChannelInfo
	{
		::System::IntPtr m_Buffer; // 0x10
		::System::Int32 m_Count; // 0x18
		::System::Int32 m_Offset; // 0x1C
		::System::Int32 m_Stride; // 0x20

		::System::Int32 get_count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_U2D_SPRITECHANNELINFO_GET_COUNT_OFFSET))(this);
		}

		::System::Int32 get_offset()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_U2D_SPRITECHANNELINFO_GET_OFFSET_OFFSET))(this);
		}

		::PVOID get_buffer()
		{
			return ((::PVOID(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_U2D_SPRITECHANNELINFO_GET_BUFFER_OFFSET))(this);
		}

		::System::Int32 get_stride()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_U2D_SPRITECHANNELINFO_GET_STRIDE_OFFSET))(this);
		}
	};
}

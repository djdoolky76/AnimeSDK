#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class MiHoYoLodLoader; }

#define UNITYENGINE_AVATARCOMBINERRESULT_GET_NEWLOADER_OFFSET UNITYSDK_OFFSET(0x150C9B60)

namespace UnityEngine
{
	inline static constexpr unsigned int AvatarCombinerResult_TypeDefinitionIndex = 61004;

	struct alignas(4) AvatarCombinerResult
	{
		::System::Int32 combinedLoaderId; // 0x10

		::UnityEngine::MiHoYoLodLoader* get_newLoader()
		{
			return ((::UnityEngine::MiHoYoLodLoader*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_AVATARCOMBINERRESULT_GET_NEWLOADER_OFFSET))(this);
		}
	};
}

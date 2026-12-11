#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color32.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int MeshBuilderNative_NativeColorPage_TypeDefinitionIndex = 48798;

	struct alignas(4) MeshBuilderNative_NativeColorPage
	{
		::System::Int32 isValid; // 0x10
		::UnityEngine::Color32 pageAndID; // 0x14
	};
}

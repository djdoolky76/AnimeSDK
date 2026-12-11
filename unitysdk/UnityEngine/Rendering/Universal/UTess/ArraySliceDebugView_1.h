#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UTess/ArraySlice_1.h"

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int ArraySliceDebugView_1_TypeDefinitionIndex = 48009;

	template <typename T>
	class ArraySliceDebugView_1 : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::UTess::ArraySlice_1<::System::Object*> m_Slice; // 0x0
	};
}

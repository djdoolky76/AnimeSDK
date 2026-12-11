#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Animations/PropertyStreamHandle.h"

namespace Animancer
{
	inline static constexpr unsigned int AnimatedProperty_2_TypeDefinitionIndex = 57996;

	template <typename T1, typename T2>
	class AnimatedProperty_2
	{
	public:
		::Unity::Collections::NativeArray_1<::UnityEngine::Animations::PropertyStreamHandle> _Properties; // 0x0
		::Unity::Collections::NativeArray_1<T1> _Values; // 0x0
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace UnityEngine::Jobs
{
	inline static constexpr unsigned int IJobParallelForTransformExtensions_TransformParallelForLoopStruct_1_TypeDefinitionIndex = 52256;

	template <typename T>
	struct alignas(4) IJobParallelForTransformExtensions_TransformParallelForLoopStruct_1
	{
		static ::System::Object** StaticGet_jobReflectionData()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IJobParallelForTransformExtensions_TransformParallelForLoopStruct_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace Unity::Jobs
{
	inline static constexpr unsigned int IJobParallelForExtensions_ParallelForJobStruct_1_TypeDefinitionIndex = 52810;

	template <typename T>
	struct alignas(4) IJobParallelForExtensions_ParallelForJobStruct_1
	{
		static ::System::Object** StaticGet_jobReflectionData()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IJobParallelForExtensions_ParallelForJobStruct_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}

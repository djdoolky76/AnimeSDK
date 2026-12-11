#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Burst/SharedStatic_1.h"

namespace Unity::Jobs
{
	inline static constexpr unsigned int IJobParallelForBatchExtensions_JobParallelForBatchProducer_1_TypeDefinitionIndex = 59405;

	template <typename T>
	struct alignas(4) IJobParallelForBatchExtensions_JobParallelForBatchProducer_1
	{
		static ::Unity::Burst::SharedStatic_1<::System::IntPtr>* StaticGet_jobReflectionData()
		{
			return (::Unity::Burst::SharedStatic_1<::System::IntPtr>*)Il2CppClass::FromTypeDefinitionIndex(IJobParallelForBatchExtensions_JobParallelForBatchProducer_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}

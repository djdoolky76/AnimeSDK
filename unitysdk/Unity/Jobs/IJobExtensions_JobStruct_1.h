#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace Unity::Jobs
{
	inline static constexpr unsigned int IJobExtensions_JobStruct_1_TypeDefinitionIndex = 52899;

	template <typename T>
	struct alignas(4) IJobExtensions_JobStruct_1
	{
		static ::System::Object** StaticGet_jobReflectionData()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IJobExtensions_JobStruct_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}

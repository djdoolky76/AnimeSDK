#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace Unity::Jobs
{
	inline static constexpr unsigned int IJobForExtensions_ForJobStruct_1_TypeDefinitionIndex = 52437;

	template <typename T>
	struct alignas(4) IJobForExtensions_ForJobStruct_1
	{
		static ::System::Object** StaticGet_jobReflectionData()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IJobForExtensions_ForJobStruct_1_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}

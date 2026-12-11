#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ReflectionProbeTOD_TypeDefinitionIndex = 47237;

	class ReflectionProbeTOD : public ::System::Object
	{
	public:
		static ::System::Single* StaticGet_timeOfDay()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeTOD_TypeDefinitionIndex)->GetStaticField(0x6D88, 1);
		}
	};
}

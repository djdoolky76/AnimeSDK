#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int StylePropertyAnimationSystem_Values_1_EmptyData_TypeDefinitionIndex = 49017;

	template <typename T>
	struct alignas(4) StylePropertyAnimationSystem_Values_1_EmptyData
	{
		static ::System::Object** StaticGet_Default()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StylePropertyAnimationSystem_Values_1_EmptyData_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}

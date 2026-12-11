#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ObjectListPool_1___c_TypeDefinitionIndex = 48780;

	template <typename T>
	class ObjectListPool_1___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ObjectListPool_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}

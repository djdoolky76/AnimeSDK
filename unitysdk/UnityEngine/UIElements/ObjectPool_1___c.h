#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int ObjectPool_1___c_TypeDefinitionIndex = 48932;

	template <typename T>
	class ObjectPool_1___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ObjectPool_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Func_1<::System::Object*>** StaticGet___9__6_0()
		{
			return (::System::Func_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ObjectPool_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}

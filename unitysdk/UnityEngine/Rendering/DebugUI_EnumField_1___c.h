#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Reflection { class FieldInfo; }

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugUI_EnumField_1___c_TypeDefinitionIndex = 54596;

	template <typename T>
	class DebugUI_EnumField_1___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DebugUI_EnumField_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
		static ::System::Func_2<::System::Reflection::FieldInfo*, ::System::Boolean>** StaticGet___9__6_0()
		{
			return (::System::Func_2<::System::Reflection::FieldInfo*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(DebugUI_EnumField_1___c_TypeDefinitionIndex)->GetStaticField(0x0);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Reflection { class FieldInfo; }

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputActionRebindingExtensions_Parameter_TypeDefinitionIndex = 51886;

	struct alignas(8) InputActionRebindingExtensions_Parameter
	{
		::System::Object* instance; // 0x10
		::System::Reflection::FieldInfo* field; // 0x18
		::System::Int32 bindingIndex; // 0x20
	};
}

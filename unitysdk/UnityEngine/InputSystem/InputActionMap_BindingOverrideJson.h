#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/InputBinding.h"

namespace System { class String; }

#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONMAP_BINDINGOVERRIDEJSON_FROMBINDING_1_OFFSET UNITYSDK_OFFSET(0x14B97BD0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONMAP_BINDINGOVERRIDEJSON_FROMBINDING_OFFSET UNITYSDK_OFFSET(0x14B97AD0)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONMAP_BINDINGOVERRIDEJSON_TOBINDING_OFFSET UNITYSDK_OFFSET(0x14B97CD0)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputActionMap_BindingOverrideJson_TypeDefinitionIndex = 51480;

	struct alignas(8) InputActionMap_BindingOverrideJson
	{
		::System::String* action; // 0x10
		::System::String* id; // 0x18
		::System::String* path; // 0x20
		::System::String* interactions; // 0x28
		::System::String* processors; // 0x30

		/*
		static ::UnityEngine::InputSystem::InputActionMap_BindingOverrideJson FromBinding(::UnityEngine::InputSystem::InputBinding F50ADAA8F2C8B162, ::System::String* A0CD89DCE564CE57)
		{
			return ((::UnityEngine::InputSystem::InputActionMap_BindingOverrideJson(*)(::UnityEngine::InputSystem::InputBinding, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONMAP_BINDINGOVERRIDEJSON_FROMBINDING_OFFSET))(F50ADAA8F2C8B162, A0CD89DCE564CE57);
		}
		*/

		/*
		static ::UnityEngine::InputSystem::InputActionMap_BindingOverrideJson FromBinding_1(::UnityEngine::InputSystem::InputBinding F50ADAA8F2C8B162)
		{
			return ((::UnityEngine::InputSystem::InputActionMap_BindingOverrideJson(*)(::UnityEngine::InputSystem::InputBinding))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONMAP_BINDINGOVERRIDEJSON_FROMBINDING_1_OFFSET))(F50ADAA8F2C8B162);
		}
		*/

		/*
		static ::UnityEngine::InputSystem::InputBinding ToBinding(::UnityEngine::InputSystem::InputActionMap_BindingOverrideJson B44B19B61829FE0B)
		{
			return ((::UnityEngine::InputSystem::InputBinding(*)(::UnityEngine::InputSystem::InputActionMap_BindingOverrideJson))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONMAP_BINDINGOVERRIDEJSON_TOBINDING_OFFSET))(B44B19B61829FE0B);
		}
		*/
	};
}

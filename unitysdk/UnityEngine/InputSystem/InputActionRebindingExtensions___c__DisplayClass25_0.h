#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/ReadOnlyArray_1.h"
#include "unitysdk/UnityEngine/InputSystem/InputBinding.h"

namespace System { class String; }

#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS___C__DISPLAYCLASS25_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14C4D240)
#define UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS___C__DISPLAYCLASS25_0__GETBINDINGDISPLAYSTRING_B__0_OFFSET UNITYSDK_OFFSET(0x14C54F30)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputActionRebindingExtensions___c__DisplayClass25_0_TypeDefinitionIndex = 51894;

	class InputActionRebindingExtensions___c__DisplayClass25_0 : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* partStrings; // 0x10
		::UnityEngine::InputSystem::Utilities::ReadOnlyArray_1<::UnityEngine::InputSystem::InputBinding> bindings; // 0x18
		::System::Byte _padding0[0x8];
		::System::Int32 firstPartIndex; // 0x28
		::System::Int32 partCount; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS___C__DISPLAYCLASS25_0__CTOR_OFFSET))(this);
		}

		::System::String* _GetBindingDisplayString_b__0(::System::String* FFCA0674A539B813)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTACTIONREBINDINGEXTENSIONS___C__DISPLAYCLASS25_0__GETBINDINGDISPLAYSTRING_B__0_OFFSET))(this, FFCA0674A539B813);
		}
	};
}

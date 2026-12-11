#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/CallbackArray_1.h"

namespace System { class Action; }
namespace System { class String; }

#define UNITYENGINE_INPUTSYSTEM_UTILITIES_DELEGATEHELPERS_INVOKECALLBACKSSAFE_1_OFFSET UNITYSDK_OFFSET(0x14BF5EB0)

namespace UnityEngine::InputSystem::Utilities
{
	inline static constexpr unsigned int DelegateHelpers_TypeDefinitionIndex = 51640;

	class DelegateHelpers : public ::System::Object
	{
	public:
		static ::System::Void InvokeCallbacksSafe_1(::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action*>& B29A3AC8C897E690, ::System::String* ED4938CE6A80B952, ::System::Object* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::Utilities::CallbackArray_1<::System::Action*>&, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_DELEGATEHELPERS_INVOKECALLBACKSSAFE_1_OFFSET))(B29A3AC8C897E690, ED4938CE6A80B952, EFF8DE3240CAF48C);
		}
	};
}

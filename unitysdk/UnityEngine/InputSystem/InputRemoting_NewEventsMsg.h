#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/InputRemoting_Message.h"

namespace UnityEngine::InputSystem { class InputDevice; }
namespace UnityEngine::InputSystem { class InputRemoting; }

#define UNITYENGINE_INPUTSYSTEM_INPUTREMOTING_NEWEVENTSMSG_CREATERESETEVENT_OFFSET UNITYSDK_OFFSET(0x14BE6150)
#define UNITYENGINE_INPUTSYSTEM_INPUTREMOTING_NEWEVENTSMSG_CREATESTATEEVENT_OFFSET UNITYSDK_OFFSET(0x14BE3DA0)
#define UNITYENGINE_INPUTSYSTEM_INPUTREMOTING_NEWEVENTSMSG_CREATE_OFFSET UNITYSDK_OFFSET(0x14BE45E0)
#define UNITYENGINE_INPUTSYSTEM_INPUTREMOTING_NEWEVENTSMSG_PROCESS_OFFSET UNITYSDK_OFFSET(0x14BE5590)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputRemoting_NewEventsMsg_TypeDefinitionIndex = 51568;

	class InputRemoting_NewEventsMsg : public ::System::Object
	{
	public:
		static ::UnityEngine::InputSystem::InputRemoting_Message CreateResetEvent(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5, ::System::Boolean E335ACC3B5D51047)
		{
			return ((::UnityEngine::InputSystem::InputRemoting_Message(*)(::UnityEngine::InputSystem::InputDevice*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTREMOTING_NEWEVENTSMSG_CREATERESETEVENT_OFFSET))(EB64A76F246F8DD5, E335ACC3B5D51047);
		}

		static ::UnityEngine::InputSystem::InputRemoting_Message CreateStateEvent(::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::UnityEngine::InputSystem::InputRemoting_Message(*)(::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTREMOTING_NEWEVENTSMSG_CREATESTATEEVENT_OFFSET))(EB64A76F246F8DD5);
		}

		static ::UnityEngine::InputSystem::InputRemoting_Message Create(::PVOID FA731B9698D3DAF0, ::System::Int32 FC5CABBB9CED15FA)
		{
			return ((::UnityEngine::InputSystem::InputRemoting_Message(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTREMOTING_NEWEVENTSMSG_CREATE_OFFSET))(FA731B9698D3DAF0, FC5CABBB9CED15FA);
		}

		static ::System::Void Process(::UnityEngine::InputSystem::InputRemoting* AD454D5519FE2630, ::UnityEngine::InputSystem::InputRemoting_Message F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputRemoting*, ::UnityEngine::InputSystem::InputRemoting_Message))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTREMOTING_NEWEVENTSMSG_PROCESS_OFFSET))(AD454D5519FE2630, F07B6055D5A1CF3E);
		}
	};
}

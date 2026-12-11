#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/InputRemoting_Message.h"

namespace UnityEngine::InputSystem { class InputRemoting; }

#define UNITYENGINE_INPUTSYSTEM_INPUTREMOTING_DISCONNECTMSG_PROCESS_OFFSET UNITYSDK_OFFSET(0x14BE4BC0)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputRemoting_DisconnectMsg_TypeDefinitionIndex = 51562;

	class InputRemoting_DisconnectMsg : public ::System::Object
	{
	public:
		static ::System::Void Process(::UnityEngine::InputSystem::InputRemoting* AD454D5519FE2630, ::UnityEngine::InputSystem::InputRemoting_Message F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputRemoting*, ::UnityEngine::InputSystem::InputRemoting_Message))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTREMOTING_DISCONNECTMSG_PROCESS_OFFSET))(AD454D5519FE2630, F07B6055D5A1CF3E);
		}
	};
}

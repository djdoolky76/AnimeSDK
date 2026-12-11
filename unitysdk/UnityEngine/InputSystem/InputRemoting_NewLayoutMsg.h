#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/InputSystem/InputRemoting_Message.h"

namespace System { class String; }
namespace UnityEngine::InputSystem { class InputRemoting; }

#define UNITYENGINE_INPUTSYSTEM_INPUTREMOTING_NEWLAYOUTMSG_CREATE_OFFSET UNITYSDK_OFFSET(0x14BE4740)
#define UNITYENGINE_INPUTSYSTEM_INPUTREMOTING_NEWLAYOUTMSG_PROCESS_OFFSET UNITYSDK_OFFSET(0x14BE4C30)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputRemoting_NewLayoutMsg_TypeDefinitionIndex = 51564;

	class InputRemoting_NewLayoutMsg : public ::System::Object
	{
	public:
		static ::System::Nullable_1<::System::Object*> Create(::UnityEngine::InputSystem::InputRemoting* E2BC5F5CB3DD818F, ::System::String* A6A426739CA5E8D2)
		{
			return ((::System::Nullable_1<::System::Object*>(*)(::UnityEngine::InputSystem::InputRemoting*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTREMOTING_NEWLAYOUTMSG_CREATE_OFFSET))(E2BC5F5CB3DD818F, A6A426739CA5E8D2);
		}

		static ::System::Void Process(::UnityEngine::InputSystem::InputRemoting* AD454D5519FE2630, ::UnityEngine::InputSystem::InputRemoting_Message F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::InputRemoting*, ::UnityEngine::InputSystem::InputRemoting_Message))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTREMOTING_NEWLAYOUTMSG_PROCESS_OFFSET))(AD454D5519FE2630, F07B6055D5A1CF3E);
		}
	};
}

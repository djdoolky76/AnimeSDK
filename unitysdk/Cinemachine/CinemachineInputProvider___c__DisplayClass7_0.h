#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::InputSystem { class InputAction; }
namespace UnityEngine::InputSystem { class InputActionReference; }

#define CINEMACHINE_CINEMACHINEINPUTPROVIDER___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD849B20)
#define CINEMACHINE_CINEMACHINEINPUTPROVIDER___C__DISPLAYCLASS7_0__RESOLVEFORPLAYER_B__1_OFFSET UNITYSDK_OFFSET(0xD849DA0)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineInputProvider___c__DisplayClass7_0_TypeDefinitionIndex = 56975;

	class CinemachineInputProvider___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::UnityEngine::InputSystem::InputActionReference* aRef; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEINPUTPROVIDER___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _ResolveForPlayer_b__1(::UnityEngine::InputSystem::InputAction* EFF1A49B2A0B062F)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::InputAction*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEINPUTPROVIDER___C__DISPLAYCLASS7_0__RESOLVEFORPLAYER_B__1_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}

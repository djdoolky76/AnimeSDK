#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/InputSystem/Users/InputUser.h"

namespace UnityEngine::InputSystem { class InputAction; }
namespace UnityEngine::InputSystem { class InputActionReference; }

#define CINEMACHINE_CINEMACHINEINPUTPROVIDER_GETAXISVALUE_OFFSET UNITYSDK_OFFSET(0xD849B40)
#define CINEMACHINE_CINEMACHINEINPUTPROVIDER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD849B30)
#define CINEMACHINE_CINEMACHINEINPUTPROVIDER_RESOLVEFORPLAYER_OFFSET UNITYSDK_OFFSET(0xD849370)
#define CINEMACHINE_CINEMACHINEINPUTPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xD849B00)
#define CINEMACHINE_CINEMACHINEINPUTPROVIDER__RESOLVEFORPLAYER_G__GETFIRSTMATCH_7_0_OFFSET UNITYSDK_OFFSET(0xD849A10)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineInputProvider_TypeDefinitionIndex = 56976;

	class CinemachineInputProvider : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 PlayerIndex; // 0x20
		::System::Boolean AutoEnableInputs; // 0x24
		::System::Byte _padding0[0x3];
		::UnityEngine::InputSystem::InputActionReference* XYAxis; // 0x28
		::UnityEngine::InputSystem::InputActionReference* ZAxis; // 0x30
		::Il2CppArray<::UnityEngine::InputSystem::InputAction*>* m_cachedActions; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEINPUTPROVIDER__CTOR_OFFSET))(this);
		}

		::UnityEngine::InputSystem::InputAction* ResolveForPlayer(::System::Int32 EC12E2CAB40B9172, ::UnityEngine::InputSystem::InputActionReference* E20D8F6B7772655A)
		{
			return ((::UnityEngine::InputSystem::InputAction*(*)(::PVOID, ::System::Int32, ::UnityEngine::InputSystem::InputActionReference*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEINPUTPROVIDER_RESOLVEFORPLAYER_OFFSET))(this, EC12E2CAB40B9172, E20D8F6B7772655A);
		}

		static ::UnityEngine::InputSystem::InputAction* _ResolveForPlayer_g__GetFirstMatch_7_0(::UnityEngine::InputSystem::Users::InputUser& B4A4ADC9C7216334, ::UnityEngine::InputSystem::InputActionReference* E1013D6D5FDB4DCD)
		{
			return ((::UnityEngine::InputSystem::InputAction*(*)(::UnityEngine::InputSystem::Users::InputUser&, ::UnityEngine::InputSystem::InputActionReference*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEINPUTPROVIDER__RESOLVEFORPLAYER_G__GETFIRSTMATCH_7_0_OFFSET))(B4A4ADC9C7216334, E1013D6D5FDB4DCD);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEINPUTPROVIDER_ONDISABLE_OFFSET))(this);
		}

		::System::Single GetAxisValue(::System::Int32 EC12E2CAB40B9172)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEINPUTPROVIDER_GETAXISVALUE_OFFSET))(this, EC12E2CAB40B9172);
		}
	};
}

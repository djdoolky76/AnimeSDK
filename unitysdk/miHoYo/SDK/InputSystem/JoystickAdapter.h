#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/InputSystem/KeyType.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::InputSystem { class IJoystickService; }

#define MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_GETKEYDOWN_OFFSET UNITYSDK_OFFSET(0x13D169E0)
#define MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_GETKEYUP_OFFSET UNITYSDK_OFFSET(0x13D16820)
#define MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_GETKEY_OFFSET UNITYSDK_OFFSET(0x13D16910)
#define MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x13D166D0)
#define MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_REGISTERSERVICE_OFFSET UNITYSDK_OFFSET(0x13D168F0)
#define MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x13D16AB0)
#define MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D16900)

namespace MiHoYo::SDK::InputSystem
{
	inline static constexpr unsigned int JoystickAdapter_TypeDefinitionIndex = 61614;

	class JoystickAdapter : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::InputSystem::JoystickAdapter** StaticGet_sm_instance()
		{
			return (::MiHoYo::SDK::InputSystem::JoystickAdapter**)Il2CppClass::FromTypeDefinitionIndex(JoystickAdapter_TypeDefinitionIndex)->GetStaticField(0x22DD8, 2);
		}
		::MiHoYo::SDK::InputSystem::IJoystickService* m_service; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER__CTOR_OFFSET))(this);
		}

		::System::Boolean GetKeyUp(::System::Int32 E22833FC2F57175F, ::MiHoYo::SDK::InputSystem::KeyType B0D7E73C2E4D0041)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MiHoYo::SDK::InputSystem::KeyType))((::PBYTE)hIl2Cpp + MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_GETKEYUP_OFFSET))(this, E22833FC2F57175F, B0D7E73C2E4D0041);
		}

		::System::Void RegisterService(::MiHoYo::SDK::InputSystem::IJoystickService* A174301A42554A98)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::InputSystem::IJoystickService*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_REGISTERSERVICE_OFFSET))(this, A174301A42554A98);
		}

		static ::MiHoYo::SDK::InputSystem::JoystickAdapter* get_Instance()
		{
			return ((::MiHoYo::SDK::InputSystem::JoystickAdapter*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_GET_INSTANCE_OFFSET))();
		}

		::System::Boolean GetKey(::System::Int32 E22833FC2F57175F, ::MiHoYo::SDK::InputSystem::KeyType B0D7E73C2E4D0041)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MiHoYo::SDK::InputSystem::KeyType))((::PBYTE)hIl2Cpp + MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_GETKEY_OFFSET))(this, E22833FC2F57175F, B0D7E73C2E4D0041);
		}

		::System::Boolean GetKeyDown(::System::Int32 E22833FC2F57175F, ::MiHoYo::SDK::InputSystem::KeyType B0D7E73C2E4D0041)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MiHoYo::SDK::InputSystem::KeyType))((::PBYTE)hIl2Cpp + MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_GETKEYDOWN_OFFSET))(this, E22833FC2F57175F, B0D7E73C2E4D0041);
		}

		static ::System::Void set_Instance(::MiHoYo::SDK::InputSystem::JoystickAdapter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::InputSystem::JoystickAdapter*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_INPUTSYSTEM_JOYSTICKADAPTER_SET_INSTANCE_OFFSET))(E195662459BB85EA);
		}
	};
}

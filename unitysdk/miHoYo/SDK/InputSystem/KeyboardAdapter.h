#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MiHoYo/SDK/InputSystem/KeyType.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK::InputSystem { class IKeyboardService; }

#define MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_GETKEYDOWN_OFFSET UNITYSDK_OFFSET(0x13D13900)
#define MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_GETKEYUP_OFFSET UNITYSDK_OFFSET(0x13D13750)
#define MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_GETKEY_OFFSET UNITYSDK_OFFSET(0x13D135C0)
#define MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x13D13A90)
#define MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_REGISTERSERVICE_OFFSET UNITYSDK_OFFSET(0x13D138F0)
#define MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x13D13A80)
#define MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER__CTOR_OFFSET UNITYSDK_OFFSET(0x13D138E0)

namespace MiHoYo::SDK::InputSystem
{
	inline static constexpr unsigned int KeyboardAdapter_TypeDefinitionIndex = 61602;

	class KeyboardAdapter : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::InputSystem::KeyboardAdapter** StaticGet_sm_instance()
		{
			return (::MiHoYo::SDK::InputSystem::KeyboardAdapter**)Il2CppClass::FromTypeDefinitionIndex(KeyboardAdapter_TypeDefinitionIndex)->GetStaticField(0x22DE0, 2);
		}
		::MiHoYo::SDK::InputSystem::IKeyboardService* m_service; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER__CTOR_OFFSET))(this);
		}

		::System::Boolean GetKey(::System::Int32 E22833FC2F57175F, ::MiHoYo::SDK::InputSystem::KeyType B0D7E73C2E4D0041)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MiHoYo::SDK::InputSystem::KeyType))((::PBYTE)hIl2Cpp + MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_GETKEY_OFFSET))(this, E22833FC2F57175F, B0D7E73C2E4D0041);
		}

		::System::Boolean GetKeyUp(::System::Int32 E22833FC2F57175F, ::MiHoYo::SDK::InputSystem::KeyType B0D7E73C2E4D0041)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MiHoYo::SDK::InputSystem::KeyType))((::PBYTE)hIl2Cpp + MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_GETKEYUP_OFFSET))(this, E22833FC2F57175F, B0D7E73C2E4D0041);
		}

		::System::Void RegisterService(::MiHoYo::SDK::InputSystem::IKeyboardService* A174301A42554A98)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::InputSystem::IKeyboardService*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_REGISTERSERVICE_OFFSET))(this, A174301A42554A98);
		}

		::System::Boolean GetKeyDown(::System::Int32 E22833FC2F57175F, ::MiHoYo::SDK::InputSystem::KeyType B0D7E73C2E4D0041)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MiHoYo::SDK::InputSystem::KeyType))((::PBYTE)hIl2Cpp + MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_GETKEYDOWN_OFFSET))(this, E22833FC2F57175F, B0D7E73C2E4D0041);
		}

		static ::System::Void set_Instance(::MiHoYo::SDK::InputSystem::KeyboardAdapter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::InputSystem::KeyboardAdapter*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_SET_INSTANCE_OFFSET))(E195662459BB85EA);
		}

		static ::MiHoYo::SDK::InputSystem::KeyboardAdapter* get_Instance()
		{
			return ((::MiHoYo::SDK::InputSystem::KeyboardAdapter*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_INPUTSYSTEM_KEYBOARDADAPTER_GET_INSTANCE_OFFSET))();
		}
	};
}

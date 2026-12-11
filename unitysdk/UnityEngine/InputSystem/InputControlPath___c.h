#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/Substring.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B6A560)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14B6A5A0)
#define UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH___C__TRYGETDEVICEUSAGES_B__9_0_OFFSET UNITYSDK_OFFSET(0x14B6A5B0)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputControlPath___c_TypeDefinitionIndex = 51411;

	class InputControlPath___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(InputControlPath___c_TypeDefinitionIndex)->GetStaticField(0x279A0, 2);
		}
		static ::System::Func_2<::UnityEngine::InputSystem::Utilities::Substring, ::System::String*>** StaticGet___9__9_0()
		{
			return (::System::Func_2<::UnityEngine::InputSystem::Utilities::Substring, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(InputControlPath___c_TypeDefinitionIndex)->GetStaticField(0x279A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH___C__CTOR_OFFSET))(this);
		}

		::System::String* _TryGetDeviceUsages_b__9_0(::UnityEngine::InputSystem::Utilities::Substring EFF1A49B2A0B062F)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::InputSystem::Utilities::Substring))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTCONTROLPATH___C__TRYGETDEVICEUSAGES_B__9_0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}

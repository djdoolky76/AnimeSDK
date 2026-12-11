#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/InputSystem/Layouts/InputDeviceDescription.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::InputSystem::LowLevel { class InputDeviceExecuteCommandDelegate; }

#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEFINDCONTROLLAYOUTDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14C5EE10)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEFINDCONTROLLAYOUTDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14C5EF20)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEFINDCONTROLLAYOUTDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x14C5EE80)
#define UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEFINDCONTROLLAYOUTDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C5EEA0)

namespace UnityEngine::InputSystem::Layouts
{
	inline static constexpr unsigned int InputDeviceFindControlLayoutDelegate_TypeDefinitionIndex = 51919;

	class InputDeviceFindControlLayoutDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEFINDCONTROLLAYOUTDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::InputSystem::Layouts::InputDeviceDescription& BE1ED5776B06FE5C, ::System::String* FFA89BBAFD0FF19A, ::UnityEngine::InputSystem::LowLevel::InputDeviceExecuteCommandDelegate* EF26ABF27D47E969, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::InputSystem::Layouts::InputDeviceDescription&, ::System::String*, ::UnityEngine::InputSystem::LowLevel::InputDeviceExecuteCommandDelegate*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEFINDCONTROLLAYOUTDELEGATE_BEGININVOKE_OFFSET))(this, BE1ED5776B06FE5C, FFA89BBAFD0FF19A, EF26ABF27D47E969, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::String* Invoke(::UnityEngine::InputSystem::Layouts::InputDeviceDescription& BE1ED5776B06FE5C, ::System::String* FFA89BBAFD0FF19A, ::UnityEngine::InputSystem::LowLevel::InputDeviceExecuteCommandDelegate* EF26ABF27D47E969)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::InputSystem::Layouts::InputDeviceDescription&, ::System::String*, ::UnityEngine::InputSystem::LowLevel::InputDeviceExecuteCommandDelegate*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEFINDCONTROLLAYOUTDELEGATE_INVOKE_OFFSET))(this, BE1ED5776B06FE5C, FFA89BBAFD0FF19A, EF26ABF27D47E969);
		}

		::System::String* EndInvoke(::UnityEngine::InputSystem::Layouts::InputDeviceDescription& BE1ED5776B06FE5C, ::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::InputSystem::Layouts::InputDeviceDescription&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LAYOUTS_INPUTDEVICEFINDCONTROLLAYOUTDELEGATE_ENDINVOKE_OFFSET))(this, BE1ED5776B06FE5C, EA4F97DD668BF1E6);
		}
	};
}

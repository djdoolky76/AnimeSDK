#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngineInternal/Input/NativeInputUpdateType.h"

namespace UnityEngine::InputSystem::LowLevel { class InputUpdateDelegate; }

#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_NATIVEINPUTRUNTIME___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14BE8B10)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_NATIVEINPUTRUNTIME___C__DISPLAYCLASS7_0__SET_ONUPDATE_B__0_OFFSET UNITYSDK_OFFSET(0x14BE9620)

namespace UnityEngine::InputSystem::LowLevel
{
	inline static constexpr unsigned int NativeInputRuntime___c__DisplayClass7_0_TypeDefinitionIndex = 51593;

	class NativeInputRuntime___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::UnityEngine::InputSystem::LowLevel::InputUpdateDelegate* value; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_NATIVEINPUTRUNTIME___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
		}

		::System::Void _set_onUpdate_b__0(::UnityEngineInternal::Input::NativeInputUpdateType EF51B54C6CA8213B, ::PVOID AC91B3680CC26F4F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngineInternal::Input::NativeInputUpdateType, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_NATIVEINPUTRUNTIME___C__DISPLAYCLASS7_0__SET_ONUPDATE_B__0_OFFSET))(this, EF51B54C6CA8213B, AC91B3680CC26F4F);
		}
	};
}

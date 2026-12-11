#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputEventPtr.h"

namespace System { template <typename T> class Comparison_1; }

#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTEVENTTRACE_REPLAYCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14BE1D40)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTEVENTTRACE_REPLAYCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14BE1D80)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTEVENTTRACE_REPLAYCONTROLLER___C__PLAYALLEVENTSACCORDINGTOTIMESTAMPS_B__38_0_OFFSET UNITYSDK_OFFSET(0x14BE1D90)

namespace UnityEngine::InputSystem::LowLevel
{
	inline static constexpr unsigned int InputEventTrace_ReplayController___c_TypeDefinitionIndex = 51539;

	class InputEventTrace_ReplayController___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::UnityEngine::InputSystem::LowLevel::InputEventPtr>** StaticGet___9__38_0()
		{
			return (::System::Comparison_1<::UnityEngine::InputSystem::LowLevel::InputEventPtr>**)Il2CppClass::FromTypeDefinitionIndex(InputEventTrace_ReplayController___c_TypeDefinitionIndex)->GetStaticField(0x27FE0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(InputEventTrace_ReplayController___c_TypeDefinitionIndex)->GetStaticField(0x27FE8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTEVENTTRACE_REPLAYCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTEVENTTRACE_REPLAYCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _PlayAllEventsAccordingToTimestamps_b__38_0(::UnityEngine::InputSystem::LowLevel::InputEventPtr BF834F5665C88EA2, ::UnityEngine::InputSystem::LowLevel::InputEventPtr E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::InputEventPtr, ::UnityEngine::InputSystem::LowLevel::InputEventPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTEVENTTRACE_REPLAYCONTROLLER___C__PLAYALLEVENTSACCORDINGTOTIMESTAMPS_B__38_0_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}

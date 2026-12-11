#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputStateBuffers_DoubleBuffers.h"
#include "unitysdk/UnityEngine/InputSystem/LowLevel/InputUpdateType.h"

namespace UnityEngine::InputSystem { class InputDevice; }

#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_ALLOCATEALL_OFFSET UNITYSDK_OFFSET(0x14C1EFB0)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_COMPUTESIZEOFSINGLESTATEBUFFER_OFFSET UNITYSDK_OFFSET(0x14C2D070)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_FREEALL_OFFSET UNITYSDK_OFFSET(0x14C1F200)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_GETBACKBUFFERFORDEVICE_OFFSET UNITYSDK_OFFSET(0x14C2D310)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_GETDOUBLEBUFFERSFOR_OFFSET UNITYSDK_OFFSET(0x14C2CE00)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_GETFRONTBUFFERFORDEVICE_OFFSET UNITYSDK_OFFSET(0x14C216D0)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_MIGRATEALL_OFFSET UNITYSDK_OFFSET(0x14C1F0D0)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_MIGRATEDOUBLEBUFFER_OFFSET UNITYSDK_OFFSET(0x14C2D130)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_MIGRATESINGLEBUFFER_OFFSET UNITYSDK_OFFSET(0x14C2CEA0)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_NEXTDEVICEOFFSET_OFFSET UNITYSDK_OFFSET(0x14C2CFA0)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_SETUPDEVICETOBUFFERMAPPINGS_OFFSET UNITYSDK_OFFSET(0x14C2D0D0)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_SWITCHTO_OFFSET UNITYSDK_OFFSET(0x14C1F2D0)

namespace UnityEngine::InputSystem::LowLevel
{
	inline static constexpr unsigned int InputStateBuffers_TypeDefinitionIndex = 51730;

	struct alignas(8) InputStateBuffers
	{
		static ::PVOID* StaticGet_s_ResetMaskBuffer()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(InputStateBuffers_TypeDefinitionIndex)->GetStaticField(0x9CE8, 1);
		}
		static ::PVOID* StaticGet_s_NoiseMaskBuffer()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(InputStateBuffers_TypeDefinitionIndex)->GetStaticField(0x9CF0, 1);
		}
		static ::PVOID* StaticGet_s_DefaultStateBuffer()
		{
			return (::PVOID*)Il2CppClass::FromTypeDefinitionIndex(InputStateBuffers_TypeDefinitionIndex)->GetStaticField(0x9CF8, 1);
		}
		static ::UnityEngine::InputSystem::LowLevel::InputStateBuffers_DoubleBuffers* StaticGet_s_CurrentBuffers()
		{
			return (::UnityEngine::InputSystem::LowLevel::InputStateBuffers_DoubleBuffers*)Il2CppClass::FromTypeDefinitionIndex(InputStateBuffers_TypeDefinitionIndex)->GetStaticField(0x9D00, 1);
		}
		::System::UInt32 sizePerBuffer; // 0x10
		::System::UInt32 totalSize; // 0x14
		::PVOID defaultStateBuffer; // 0x18
		::PVOID noiseMaskBuffer; // 0x20
		::PVOID resetMaskBuffer; // 0x28
		::PVOID m_AllBuffers; // 0x30
		::UnityEngine::InputSystem::LowLevel::InputStateBuffers_DoubleBuffers m_PlayerStateBuffers; // 0x38

		::UnityEngine::InputSystem::LowLevel::InputStateBuffers_DoubleBuffers GetDoubleBuffersFor(::UnityEngine::InputSystem::LowLevel::InputUpdateType EF51B54C6CA8213B)
		{
			return ((::UnityEngine::InputSystem::LowLevel::InputStateBuffers_DoubleBuffers(*)(::PVOID, ::UnityEngine::InputSystem::LowLevel::InputUpdateType))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_GETDOUBLEBUFFERSFOR_OFFSET))(this, EF51B54C6CA8213B);
		}

		static ::PVOID GetFrontBufferForDevice(::System::Int32 E08D7AC93EC787D4)
		{
			return ((::PVOID(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_GETFRONTBUFFERFORDEVICE_OFFSET))(E08D7AC93EC787D4);
		}

		static ::System::Void MigrateSingleBuffer(::PVOID A4C1AF29CBA40CD5, ::Il2CppArray<::UnityEngine::InputSystem::InputDevice*>* F2808B8FC8083F6D, ::System::Int32 E23EA0FBCFDE7AE0, ::PVOID B92B4529BDB1AD5D)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::InputSystem::InputDevice*>*, ::System::Int32, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_MIGRATESINGLEBUFFER_OFFSET))(A4C1AF29CBA40CD5, F2808B8FC8083F6D, E23EA0FBCFDE7AE0, B92B4529BDB1AD5D);
		}

		::System::Void AllocateAll(::Il2CppArray<::UnityEngine::InputSystem::InputDevice*>* F2808B8FC8083F6D, ::System::Int32 E23EA0FBCFDE7AE0)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::InputSystem::InputDevice*>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_ALLOCATEALL_OFFSET))(this, F2808B8FC8083F6D, E23EA0FBCFDE7AE0);
		}

		/*
		::System::Void MigrateAll(::Il2CppArray<::UnityEngine::InputSystem::InputDevice*>* F2808B8FC8083F6D, ::System::Int32 E23EA0FBCFDE7AE0, ::UnityEngine::InputSystem::LowLevel::InputStateBuffers B1611E1959B3C925)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::InputSystem::InputDevice*>*, ::System::Int32, ::UnityEngine::InputSystem::LowLevel::InputStateBuffers))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_MIGRATEALL_OFFSET))(this, F2808B8FC8083F6D, E23EA0FBCFDE7AE0, B1611E1959B3C925);
		}
		*/

		static ::System::Void MigrateDoubleBuffer(::UnityEngine::InputSystem::LowLevel::InputStateBuffers_DoubleBuffers A4C1AF29CBA40CD5, ::Il2CppArray<::UnityEngine::InputSystem::InputDevice*>* F2808B8FC8083F6D, ::System::Int32 E23EA0FBCFDE7AE0, ::UnityEngine::InputSystem::LowLevel::InputStateBuffers_DoubleBuffers B92B4529BDB1AD5D)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::LowLevel::InputStateBuffers_DoubleBuffers, ::Il2CppArray<::UnityEngine::InputSystem::InputDevice*>*, ::System::Int32, ::UnityEngine::InputSystem::LowLevel::InputStateBuffers_DoubleBuffers))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_MIGRATEDOUBLEBUFFER_OFFSET))(A4C1AF29CBA40CD5, F2808B8FC8083F6D, E23EA0FBCFDE7AE0, B92B4529BDB1AD5D);
		}

		::System::Void FreeAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_FREEALL_OFFSET))(this);
		}

		static ::System::UInt32 ComputeSizeOfSingleStateBuffer(::Il2CppArray<::UnityEngine::InputSystem::InputDevice*>* F2808B8FC8083F6D, ::System::Int32 E23EA0FBCFDE7AE0)
		{
			return ((::System::UInt32(*)(::Il2CppArray<::UnityEngine::InputSystem::InputDevice*>*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_COMPUTESIZEOFSINGLESTATEBUFFER_OFFSET))(F2808B8FC8083F6D, E23EA0FBCFDE7AE0);
		}

		static ::System::UInt32 NextDeviceOffset(::System::UInt32 EDCF07CD3B12EE06, ::UnityEngine::InputSystem::InputDevice* EB64A76F246F8DD5)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::UnityEngine::InputSystem::InputDevice*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_NEXTDEVICEOFFSET_OFFSET))(EDCF07CD3B12EE06, EB64A76F246F8DD5);
		}

		static ::UnityEngine::InputSystem::LowLevel::InputStateBuffers_DoubleBuffers SetUpDeviceToBufferMappings(::System::Int32 E23EA0FBCFDE7AE0, ::PVOID& BD492C7B4847A597, ::System::UInt32 B66C90F824A8A9BB, ::System::UInt32 E5D5EACC1F24B556)
		{
			return ((::UnityEngine::InputSystem::LowLevel::InputStateBuffers_DoubleBuffers(*)(::System::Int32, ::PVOID&, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_SETUPDEVICETOBUFFERMAPPINGS_OFFSET))(E23EA0FBCFDE7AE0, BD492C7B4847A597, B66C90F824A8A9BB, E5D5EACC1F24B556);
		}

		static ::PVOID GetBackBufferForDevice(::System::Int32 E08D7AC93EC787D4)
		{
			return ((::PVOID(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_GETBACKBUFFERFORDEVICE_OFFSET))(E08D7AC93EC787D4);
		}

		/*
		static ::System::Void SwitchTo(::UnityEngine::InputSystem::LowLevel::InputStateBuffers A639E2EDA71DDFDA, ::UnityEngine::InputSystem::LowLevel::InputUpdateType ED3D5DA18871A5F1)
		{
			return ((::System::Void(*)(::UnityEngine::InputSystem::LowLevel::InputStateBuffers, ::UnityEngine::InputSystem::LowLevel::InputUpdateType))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTSTATEBUFFERS_SWITCHTO_OFFSET))(A639E2EDA71DDFDA, ED3D5DA18871A5F1);
		}
		*/
	};
}

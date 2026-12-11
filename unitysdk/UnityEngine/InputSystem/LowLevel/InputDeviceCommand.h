#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/FourCC.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTDEVICECOMMAND_ALLOCATENATIVE_OFFSET UNITYSDK_OFFSET(0x14BF4110)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTDEVICECOMMAND_GET_PAYLOADPTR_OFFSET UNITYSDK_OFFSET(0x14BE8F80)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTDEVICECOMMAND_GET_PAYLOADSIZEINBYTES_OFFSET UNITYSDK_OFFSET(0x14BE8F90)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTDEVICECOMMAND_GET_TYPESTATIC_OFFSET UNITYSDK_OFFSET(0x14BF4170)
#define UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTDEVICECOMMAND__CTOR_OFFSET UNITYSDK_OFFSET(0x14BCE0D0)

namespace UnityEngine::InputSystem::LowLevel
{
	inline static constexpr unsigned int InputDeviceCommand_TypeDefinitionIndex = 51630;

	struct alignas(4) InputDeviceCommand
	{
		// static const ::System::Int32 kBaseCommandSize = 0x8; // 0x0
		// static const ::System::Int32 BaseCommandSize = 0x8; // 0x0
		// static const ::System::Int64 GenericFailure = -0x1; // 0x0
		// static const ::System::Int64 GenericSuccess = 0x1; // 0x0
		::UnityEngine::InputSystem::Utilities::FourCC type; // 0x10
		::System::Int32 sizeInBytes; // 0x14

		::System::Void _ctor(::UnityEngine::InputSystem::Utilities::FourCC F001312809ED3B48, ::System::Int32 BDB93FCC0A9BE579)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::InputSystem::Utilities::FourCC, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTDEVICECOMMAND__CTOR_OFFSET))(this, F001312809ED3B48, BDB93FCC0A9BE579);
		}

		::PVOID get_payloadPtr()
		{
			return ((::PVOID(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTDEVICECOMMAND_GET_PAYLOADPTR_OFFSET))(this);
		}

		static ::Unity::Collections::NativeArray_1<::System::Byte> AllocateNative(::UnityEngine::InputSystem::Utilities::FourCC F001312809ED3B48, ::System::Int32 B98E5105706C79C6)
		{
			return ((::Unity::Collections::NativeArray_1<::System::Byte>(*)(::UnityEngine::InputSystem::Utilities::FourCC, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTDEVICECOMMAND_ALLOCATENATIVE_OFFSET))(F001312809ED3B48, B98E5105706C79C6);
		}

		::UnityEngine::InputSystem::Utilities::FourCC get_typeStatic()
		{
			return ((::UnityEngine::InputSystem::Utilities::FourCC(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTDEVICECOMMAND_GET_TYPESTATIC_OFFSET))(this);
		}

		::System::Int32 get_payloadSizeInBytes()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_LOWLEVEL_INPUTDEVICECOMMAND_GET_PAYLOADSIZEINBYTES_OFFSET))(this);
		}
	};
}

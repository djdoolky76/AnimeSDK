#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/InlinedArray_1.h"

#define UNITYENGINE_INPUTSYSTEM_DYNAMICBITFIELD_BITCOUNTTOULONGCOUNT_OFFSET UNITYSDK_OFFSET(0x14BF4030)
#define UNITYENGINE_INPUTSYSTEM_DYNAMICBITFIELD_CLEARBIT_OFFSET UNITYSDK_OFFSET(0x14BF4040)
#define UNITYENGINE_INPUTSYSTEM_DYNAMICBITFIELD_SETBIT_OFFSET UNITYSDK_OFFSET(0x14BF3FC0)
#define UNITYENGINE_INPUTSYSTEM_DYNAMICBITFIELD_SETLENGTH_OFFSET UNITYSDK_OFFSET(0x14BF4080)
#define UNITYENGINE_INPUTSYSTEM_DYNAMICBITFIELD_TESTBIT_OFFSET UNITYSDK_OFFSET(0x14BF4000)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int DynamicBitfield_TypeDefinitionIndex = 51628;

	struct alignas(8) DynamicBitfield
	{
		::UnityEngine::InputSystem::Utilities::InlinedArray_1<::System::UInt64> array; // 0x10
		::System::Byte _padding0[0x10];
		::System::Int32 length; // 0x28

		::System::Void SetBit(::System::Int32 B9B68312A21BC9E3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_DYNAMICBITFIELD_SETBIT_OFFSET))(this, B9B68312A21BC9E3);
		}

		::System::Boolean TestBit(::System::Int32 B9B68312A21BC9E3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_DYNAMICBITFIELD_TESTBIT_OFFSET))(this, B9B68312A21BC9E3);
		}

		static ::System::Int32 BitCountToULongCount(::System::Int32 E04D3E292DD98F8C)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_DYNAMICBITFIELD_BITCOUNTTOULONGCOUNT_OFFSET))(E04D3E292DD98F8C);
		}

		::System::Void ClearBit(::System::Int32 B9B68312A21BC9E3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_DYNAMICBITFIELD_CLEARBIT_OFFSET))(this, B9B68312A21BC9E3);
		}

		::System::Void SetLength(::System::Int32 F18FCC94712DFBFE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_DYNAMICBITFIELD_SETLENGTH_OFFSET))(this, F18FCC94712DFBFE);
		}
	};
}

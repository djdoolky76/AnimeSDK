#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cysharp/Threading/Tasks/CompilerServices/AsyncUniTaskMethodBuilder.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define CONFIGCAMERASPHERICALCOORDINATESWITCHER__SWITCHCAMERA_D__12_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8620B0)
#define CONFIGCAMERASPHERICALCOORDINATESWITCHER__SWITCHCAMERA_D__12_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0x2E5B40)

inline static constexpr unsigned int ConfigCameraSphericalCoordinateSwitcher__SwitchCamera_d__12_TypeDefinitionIndex = 79711;

template <typename T1, typename T2, typename T3, typename T4, typename T5, typename T6, typename T7, typename T8, typename T9, typename T10, typename T11, typename T12>
struct alignas(4) ConfigCameraSphericalCoordinateSwitcher__SwitchCamera_d__12
{
	::Cysharp::Threading::Tasks::CompilerServices::AsyncUniTaskMethodBuilder __t__builder; // 0x10
	::System::Int32 __1__state; // 0x20

	::System::Void MoveNext()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONFIGCAMERASPHERICALCOORDINATESWITCHER__SWITCHCAMERA_D__12_MOVENEXT_OFFSET))(this);
	}

	::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + CONFIGCAMERASPHERICALCOORDINATESWITCHER__SWITCHCAMERA_D__12_SETSTATEMACHINE_OFFSET))(this, stateMachine);
	}
};

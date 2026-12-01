#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Rendering/AsyncGPUReadbackRequest.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class ComputeBuffer; }

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScreenDepthPickManager_PickSession_TypeDefinitionIndex = 27073;

	struct alignas(8) ScreenDepthPickManager_PickSession
	{
		::UnityEngine::ComputeBuffer* InputBuffer; // 0x10
		::UnityEngine::ComputeBuffer* ResultBuffer; // 0x18
		::Unity::Collections::NativeArray_1<::UnityEngine::Vector4> ReadbackBuffer; // 0x20
		::System::Byte _padding0[0x8];
		::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>* ReadbackCallback; // 0x30
		::Il2CppArray<::System::Action_2<::System::Boolean, ::UnityEngine::Vector3>*>* Callbacks; // 0x38
		::System::Boolean InUse; // 0x40
		::System::Boolean ShouldDispose; // 0x41
		::System::Byte _padding1[0x2];
		::System::Int32 PickCount; // 0x44
	};
}

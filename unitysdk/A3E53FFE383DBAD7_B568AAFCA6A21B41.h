#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/CameraCaptureBridge_ECaptureEvent.h"

namespace System { class Action; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define A3E53FFE383DBAD7_B568AAFCA6A21B41__CTOR_OFFSET UNITYSDK_OFFSET(0xA0B1F80)

inline static constexpr unsigned int A3E53FFE383DBAD7_B568AAFCA6A21B41_TypeDefinitionIndex = 2631;

struct alignas(8) A3E53FFE383DBAD7_B568AAFCA6A21B41
{
	::UnityEngine::Camera* F5E5245F24835D14; // 0x10
	::System::Action_1<::UnityEngine::RenderTexture*>* B3D271288425E9AB; // 0x18
	::UnityEngine::Rendering::CameraCaptureBridge_ECaptureEvent EC0FE15C4FD2CA9E; // 0x20
	::System::Byte _padding0[0x4];
	::System::Action_2<::UnityEngine::RenderTexture*, ::UnityEngine::Rendering::CommandBuffer*>* FC277FB6B7C84E7E; // 0x28
	::System::Action* AF31C0D297FB46CB; // 0x30

	::System::Void _ctor(::UnityEngine::Camera* A9FF93D6E6B34C9B, ::UnityEngine::Rendering::CameraCaptureBridge_ECaptureEvent FD550FA393E87B58, ::System::Action_1<::UnityEngine::RenderTexture*>* E871CF2ED405CCEB, ::System::Action_2<::UnityEngine::RenderTexture*, ::UnityEngine::Rendering::CommandBuffer*>* B6BF27EF07A14C2E, ::System::Action* F4E1C2D052F161D8)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Rendering::CameraCaptureBridge_ECaptureEvent, ::System::Action_1<::UnityEngine::RenderTexture*>*, ::System::Action_2<::UnityEngine::RenderTexture*, ::UnityEngine::Rendering::CommandBuffer*>*, ::System::Action*))((::PBYTE)hIl2Cpp + A3E53FFE383DBAD7_B568AAFCA6A21B41__CTOR_OFFSET))(this, A9FF93D6E6B34C9B, FD550FA393E87B58, E871CF2ED405CCEB, B6BF27EF07A14C2E, F4E1C2D052F161D8);
	}
};

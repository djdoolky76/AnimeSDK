#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace Cinemachine { class CinemachineVirtualCamera; }
namespace UnityEngine { class AnimationCurve; }
namespace miHoYo::HYG::Performance { class HookWithDurationTime; }

#define MIHOYO_HYG_PERFORMANCE_PTSIMPLECAMERACLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB1D8B80)
#define MIHOYO_HYG_PERFORMANCE_PTSIMPLECAMERACLIP_LERPCAMERA_OFFSET UNITYSDK_OFFSET(0xB1D8360)
#define MIHOYO_HYG_PERFORMANCE_PTSIMPLECAMERACLIP_ONDESERIALIZEMETHOD_OFFSET UNITYSDK_OFFSET(0xB1D8D10)
#define MIHOYO_HYG_PERFORMANCE_PTSIMPLECAMERACLIP_SKIP_OFFSET UNITYSDK_OFFSET(0xB1D88B0)
#define MIHOYO_HYG_PERFORMANCE_PTSIMPLECAMERACLIP_START_OFFSET UNITYSDK_OFFSET(0xB1D8DE0)
#define MIHOYO_HYG_PERFORMANCE_PTSIMPLECAMERACLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xB1D9380)
#define MIHOYO_HYG_PERFORMANCE_PTSIMPLECAMERACLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB1D9360)
#define MIHOYO_HYG_PERFORMANCE_PTSIMPLECAMERACLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0xB1D8B70)
#define MIHOYO_HYG_PERFORMANCE_PTSIMPLECAMERACLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xB1D9370)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTSimpleCameraClip_TypeDefinitionIndex = 6608;

	class PTSimpleCameraClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::Cinemachine::CinemachineVirtualCamera* runtimeVC; // 0x28
		::UnityEngine::AnimationCurve* curve; // 0x30
		::miHoYo::HYG::Performance::HookWithDurationTime* actionTime; // 0x38
		::System::Single lerpTime; // 0x40
		::UnityEngine::Vector3 beginPos; // 0x44
		::UnityEngine::Quaternion beginRot; // 0x50
		::System::Single anchorForwardDistance; // 0x60
		::System::Single beginFov; // 0x64
		::System::Boolean useWholeDither; // 0x68
		::System::Boolean lerpCam; // 0x69
		::System::Boolean usePartialUnifyDither; // 0x6A
		::System::Byte _padding0[0x1];
		::System::Single fov; // 0x6C
		::UnityEngine::Vector3 position; // 0x70
		::UnityEngine::Quaternion rotation; // 0x7C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSIMPLECAMERACLIP__CTOR_OFFSET))(this);
		}

		::System::Void LerpCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSIMPLECAMERACLIP_LERPCAMERA_OFFSET))(this);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSIMPLECAMERACLIP_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSIMPLECAMERACLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSIMPLECAMERACLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void OnDeserializeMethod(::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSIMPLECAMERACLIP_ONDESERIALIZEMETHOD_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSIMPLECAMERACLIP_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSIMPLECAMERACLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTSIMPLECAMERACLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering { class RTHandle; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_FRAMESTATE_TRYCONSUME_OFFSET UNITYSDK_OFFSET(0x14E5D780)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_FRAMESTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E5D530)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int SplatFeature_FrameState_TypeDefinitionIndex = 48018;

	class SplatFeature_FrameState : public ::System::Object
	{
	public:
		::UnityEngine::Camera* camera; // 0x10
		::UnityEngine::Rendering::RTHandle* history; // 0x18
		::UnityEngine::Rendering::RTHandle* current; // 0x20
		::System::Boolean prepared; // 0x28
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 snappedCameraPosition; // 0x2C
		::System::Int32 frameCount; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_FRAMESTATE__CTOR_OFFSET))(this);
		}

		::System::Boolean TryConsume(::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Rendering::RTHandle*& F9E6DA15282A7E83, ::UnityEngine::Rendering::RTHandle*& A29692F54DCFBACF, ::UnityEngine::Vector3& AB8711C6098C79CC)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SPLATFEATURE_FRAMESTATE_TRYCONSUME_OFFSET))(this, A28C0032EBE9726B, F9E6DA15282A7E83, A29692F54DCFBACF, AB8711C6098C79CC);
		}
	};
}

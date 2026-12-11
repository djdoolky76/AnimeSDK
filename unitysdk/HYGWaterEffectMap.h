#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Transform; }

#define HYGWATEREFFECTMAP_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x86C4530)
#define HYGWATEREFFECTMAP_SETFOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0x86C4A90)
#define HYGWATEREFFECTMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x86C4B40)

inline static constexpr unsigned int HYGWaterEffectMap_TypeDefinitionIndex = 1953;

class HYGWaterEffectMap : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Boolean On; // 0x20
	::System::Byte _padding0[0x7];
	::UnityEngine::Camera* DisplaceCamera; // 0x28
	::System::Boolean WaterEffects; // 0x30
	::System::Byte _padding1[0x7];
	::UnityEngine::Transform* _followTarget; // 0x38
	::UnityEngine::RenderTexture* WaterDisplaceTexture; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGWATEREFFECTMAP__CTOR_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGWATEREFFECTMAP_LATEUPDATE_OFFSET))(this);
	}

	::System::Void SetFollowTarget(::UnityEngine::Transform* A729875DF9D84702)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + HYGWATEREFFECTMAP_SETFOLLOWTARGET_OFFSET))(this, A729875DF9D84702);
	}
};

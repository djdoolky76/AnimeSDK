#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Transform; }

#define HYGDISPLACEMENTMAP_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xA1AB8B0)
#define HYGDISPLACEMENTMAP_SETFOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0xA1AB800)
#define HYGDISPLACEMENTMAP__CTOR_OFFSET UNITYSDK_OFFSET(0xA1AB7E0)

inline static constexpr unsigned int HYGDisplacementMap_TypeDefinitionIndex = 24070;

class HYGDisplacementMap : public ::UnityEngine::MonoBehaviour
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
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGDISPLACEMENTMAP__CTOR_OFFSET))(this);
	}

	::System::Void SetFollowTarget(::UnityEngine::Transform* A729875DF9D84702)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + HYGDISPLACEMENTMAP_SETFOLLOWTARGET_OFFSET))(this, A729875DF9D84702);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGDISPLACEMENTMAP_LATEUPDATE_OFFSET))(this);
	}
};

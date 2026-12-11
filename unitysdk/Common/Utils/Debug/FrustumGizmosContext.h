#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Common/Utils/Debug/GizmosContext.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Camera; }

#define COMMON_UTILS_DEBUG_FRUSTUMGIZMOSCONTEXT_DRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x8961900)
#define COMMON_UTILS_DEBUG_FRUSTUMGIZMOSCONTEXT_SETCONTEXT_1_OFFSET UNITYSDK_OFFSET(0x8961C70)
#define COMMON_UTILS_DEBUG_FRUSTUMGIZMOSCONTEXT_SETCONTEXT_OFFSET UNITYSDK_OFFSET(0x8961AD0)
#define COMMON_UTILS_DEBUG_FRUSTUMGIZMOSCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x8961C50)

namespace Common::Utils::Debug
{
	inline static constexpr unsigned int FrustumGizmosContext_TypeDefinitionIndex = 19900;

	class FrustumGizmosContext : public ::Common::Utils::Debug::GizmosContext
	{
	public:
		::UnityEngine::Quaternion _rotation; // 0x28
		::System::Single _nearPlane; // 0x38
		::UnityEngine::Vector3 _position; // 0x3C
		::System::Single _fov; // 0x48
		::System::Single _aspect; // 0x4C
		::System::Single _farPlane; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_FRUSTUMGIZMOSCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void DrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_FRUSTUMGIZMOSCONTEXT_DRAWGIZMOS_OFFSET))(this);
		}

		::Common::Utils::Debug::FrustumGizmosContext* SetContext(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B, ::System::Single EE8F6951600936BC, ::System::Single EC3C3C3D4D7A649B, ::System::Single E3322E07C2B6B55C, ::System::Single F39D0F86C95804DC)
		{
			return ((::Common::Utils::Debug::FrustumGizmosContext*(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_FRUSTUMGIZMOSCONTEXT_SETCONTEXT_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B, EE8F6951600936BC, EC3C3C3D4D7A649B, E3322E07C2B6B55C, F39D0F86C95804DC);
		}

		::Common::Utils::Debug::FrustumGizmosContext* SetContext_1(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::Common::Utils::Debug::FrustumGizmosContext*(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + COMMON_UTILS_DEBUG_FRUSTUMGIZMOSCONTEXT_SETCONTEXT_1_OFFSET))(this, F5E5245F24835D14);
		}
	};
}

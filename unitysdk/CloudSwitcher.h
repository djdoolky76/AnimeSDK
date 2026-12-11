#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Transform; }

#define CLOUDSWITCHER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB3D1160)
#define CLOUDSWITCHER_TRYUSEVOLUMETRICCLOUD_OFFSET UNITYSDK_OFFSET(0xB3D0FC0)
#define CLOUDSWITCHER_UPDATE_OFFSET UNITYSDK_OFFSET(0xB3D1070)
#define CLOUDSWITCHER_USEVOLUMETRICCLOUD_OFFSET UNITYSDK_OFFSET(0xB3D0E70)
#define CLOUDSWITCHER__CTOR_OFFSET UNITYSDK_OFFSET(0xB3D1110)

inline static constexpr unsigned int CloudSwitcher_TypeDefinitionIndex = 7409;

class CloudSwitcher : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Boolean m_PS5Only; // 0x20
	::System::Byte _padding0[0x7];
	::UnityEngine::Material* m_CloudSampler; // 0x28
	::UnityEngine::Material* m_CubeVolumeFog; // 0x30
	::UnityEngine::AnimationCurve* m_LightIntensityCurveWithHeight; // 0x38
	::UnityEngine::Transform* m_Transform; // 0x40
	::UnityEngine::MeshRenderer* m_MeshRenderer; // 0x48
	::System::Boolean m_UseVolumetricCloud; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOUDSWITCHER__CTOR_OFFSET))(this);
	}

	::System::Void UseVolumetricCloud(::System::Boolean BB1BDA90C32C9FBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CLOUDSWITCHER_USEVOLUMETRICCLOUD_OFFSET))(this, BB1BDA90C32C9FBF);
	}

	::System::Void TryUseVolumetricCloud()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOUDSWITCHER_TRYUSEVOLUMETRICCLOUD_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOUDSWITCHER_UPDATE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOUDSWITCHER_ONENABLE_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_SPHERELANDTRANSFORMSIMULATOR_APPLYSPHERELANDTRANSFORM_OFFSET UNITYSDK_OFFSET(0xAD08CE0)
#define MIHOYO_HYG_SPHERELANDTRANSFORMSIMULATOR_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xAD092C0)
#define MIHOYO_HYG_SPHERELANDTRANSFORMSIMULATOR_ONENABLE_OFFSET UNITYSDK_OFFSET(0xAD08AB0)
#define MIHOYO_HYG_SPHERELANDTRANSFORMSIMULATOR_UPDATE_OFFSET UNITYSDK_OFFSET(0xAD08C10)
#define MIHOYO_HYG_SPHERELANDTRANSFORMSIMULATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xAD093F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SphereLandTransformSimulator_TypeDefinitionIndex = 4953;

	class SphereLandTransformSimulator : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean applyRotation; // 0x20
		::System::Byte _padding0[0x3];
		::UnityEngine::Quaternion _originalRotation; // 0x24
		::UnityEngine::Vector3 _originalPosition; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPHERELANDTRANSFORMSIMULATOR__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPHERELANDTRANSFORMSIMULATOR_ONENABLE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPHERELANDTRANSFORMSIMULATOR_UPDATE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPHERELANDTRANSFORMSIMULATOR_ONDISABLE_OFFSET))(this);
		}

		::System::Void ApplySphereLandTransform(::System::Boolean E1E51A8B976FAFCE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SPHERELANDTRANSFORMSIMULATOR_APPLYSPHERELANDTRANSFORM_OFFSET))(this, E1E51A8B976FAFCE);
		}
	};
}

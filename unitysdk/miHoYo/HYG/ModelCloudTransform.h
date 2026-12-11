#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_MODELCLOUDTRANSFORM_GETORIGINLOCALPOSITIONANDROTATION_OFFSET UNITYSDK_OFFSET(0xBBB04F0)
#define MIHOYO_HYG_MODELCLOUDTRANSFORM_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBBB03F0)
#define MIHOYO_HYG_MODELCLOUDTRANSFORM__CTOR_OFFSET UNITYSDK_OFFSET(0xBBB0380)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ModelCloudTransform_TypeDefinitionIndex = 10201;

	class ModelCloudTransform : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Vector3 originLocalPosition; // 0x20
		::UnityEngine::Quaternion originLocalRotation; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MODELCLOUDTRANSFORM__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MODELCLOUDTRANSFORM_ONENABLE_OFFSET))(this);
		}

		::System::Void GetOriginLocalPositionAndRotation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MODELCLOUDTRANSFORM_GETORIGINLOCALPOSITIONANDROTATION_OFFSET))(this);
		}
	};
}

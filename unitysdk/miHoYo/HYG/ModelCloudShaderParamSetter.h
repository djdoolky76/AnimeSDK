#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_MODELCLOUDSHADERPARAMSETTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD08BCE0)
#define MIHOYO_HYG_MODELCLOUDSHADERPARAMSETTER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xD08BD80)
#define MIHOYO_HYG_MODELCLOUDSHADERPARAMSETTER_SETPARAMS_OFFSET UNITYSDK_OFFSET(0xD08BBA0)
#define MIHOYO_HYG_MODELCLOUDSHADERPARAMSETTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD08BE20)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ModelCloudShaderParamSetter_TypeDefinitionIndex = 17149;

	class ModelCloudShaderParamSetter : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single minBlurRadius; // 0x20
		::System::Single maxBlurRadius; // 0x24
		::System::Single blurDistanceControl; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MODELCLOUDSHADERPARAMSETTER__CTOR_OFFSET))(this);
		}

		::System::Void SetParams()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MODELCLOUDSHADERPARAMSETTER_SETPARAMS_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MODELCLOUDSHADERPARAMSETTER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MODELCLOUDSHADERPARAMSETTER_ONVALIDATE_OFFSET))(this);
		}
	};
}

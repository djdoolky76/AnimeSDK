#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace miHoYo::HYG { class GlobalShaderParamScriptableObject; }

#define MIHOYO_HYG_AUTOAPPLYGLOBALSHADERPARAM_ONENABLE_OFFSET UNITYSDK_OFFSET(0x8813F70)
#define MIHOYO_HYG_AUTOAPPLYGLOBALSHADERPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x8813F50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AutoApplyGlobalShaderParam_TypeDefinitionIndex = 19289;

	class AutoApplyGlobalShaderParam : public ::UnityEngine::MonoBehaviour
	{
	public:
		::miHoYo::HYG::GlobalShaderParamScriptableObject* globalShaderParamScriptableObject; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUTOAPPLYGLOBALSHADERPARAM__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AUTOAPPLYGLOBALSHADERPARAM_ONENABLE_OFFSET))(this);
		}
	};
}

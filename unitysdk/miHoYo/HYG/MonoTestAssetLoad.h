#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_MONOTESTASSETLOAD_AWAKE_OFFSET UNITYSDK_OFFSET(0xCB4AC70)
#define MIHOYO_HYG_MONOTESTASSETLOAD__CTOR_OFFSET UNITYSDK_OFFSET(0xCB4AC50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoTestAssetLoad_TypeDefinitionIndex = 15449;

	class MonoTestAssetLoad : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOTESTASSETLOAD__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONOTESTASSETLOAD_AWAKE_OFFSET))(this);
		}
	};
}

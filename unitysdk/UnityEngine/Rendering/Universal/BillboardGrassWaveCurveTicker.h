#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVETICKER_UPDATE_OFFSET UNITYSDK_OFFSET(0x12C961F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVETICKER__CTOR_OFFSET UNITYSDK_OFFSET(0x12C962F0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BillboardGrassWaveCurveTicker_TypeDefinitionIndex = 27657;

	class BillboardGrassWaveCurveTicker : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVETICKER__CTOR_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BILLBOARDGRASSWAVECURVETICKER_UPDATE_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_SCENEITEMDRAWTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xAE28FA0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SceneItemDrawTool_TypeDefinitionIndex = 5359;

	class SceneItemDrawTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCENEITEMDRAWTOOL__CTOR_OFFSET))(this);
		}
	};
}

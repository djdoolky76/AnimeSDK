#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define MIHOYO_HYG_MIHOYOGRASSGLOBALDATASCRIPTABLEOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0xD15E590)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MihoyoGrassGlobalDataScriptableObject_TypeDefinitionIndex = 17454;

	class MihoyoGrassGlobalDataScriptableObject : public ::UnityEngine::ScriptableObject
	{
	public:
		::UnityEngine::Vector2 randomRotateRange; // 0x18
		::UnityEngine::Vector2 randomScaleXZRange; // 0x20
		::UnityEngine::Vector2 randomScaleYRange; // 0x28
		::UnityEngine::Vector2 randomOffsetXRange; // 0x30
		::UnityEngine::Vector2 randomOffsetZRange; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MIHOYOGRASSGLOBALDATASCRIPTABLEOBJECT__CTOR_OFFSET))(this);
		}
	};
}

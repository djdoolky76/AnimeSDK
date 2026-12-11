#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define DYNAMICSCENEMARKOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0xC189560)

inline static constexpr unsigned int DynamicSceneMarkObj_TypeDefinitionIndex = 11798;

class DynamicSceneMarkObj : public ::UnityEngine::MonoBehaviour
{
public:
	::miHoYo::HYG::GameplayTags::GameplayTag markTag; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DYNAMICSCENEMARKOBJ__CTOR_OFFSET))(this);
	}
};

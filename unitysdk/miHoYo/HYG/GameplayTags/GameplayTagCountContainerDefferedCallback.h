#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTagCountContainerDefferedCallbackType.h"

#define MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINERDEFFEREDCALLBACK__CTOR_OFFSET UNITYSDK_OFFSET(0xC7CEF80)

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int GameplayTagCountContainerDefferedCallback_TypeDefinitionIndex = 14296;

	struct alignas(4) GameplayTagCountContainerDefferedCallback
	{
		::miHoYo::HYG::GameplayTags::GameplayTag Tag; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag ExplicitTag; // 0x14
		::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallbackType Type; // 0x18
		::System::Int32 CountDelta; // 0x1C

		::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag AF861BD530DB4C30, ::miHoYo::HYG::GameplayTags::GameplayTag F929F60CABDB416A, ::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallbackType F001312809ED3B48, ::System::Int32 FD1EFCC6EE6E7DA1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTagCountContainerDefferedCallbackType, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GAMEPLAYTAGS_GAMEPLAYTAGCOUNTCONTAINERDEFFEREDCALLBACK__CTOR_OFFSET))(this, AF861BD530DB4C30, F929F60CABDB416A, F001312809ED3B48, FD1EFCC6EE6E7DA1);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_INDEXDATA_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x712240)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_INDEXDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x11F59A40)
#define NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_INDEXDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7122A0)

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int AnimationSubManager_IndexData_TypeDefinitionIndex = 84393;

	struct alignas(4) AnimationSubManager_IndexData
	{
		static ::NPCCrowd::Animation::AnimationSubManager_IndexData* StaticGet_Invalid()
		{
			return (::NPCCrowd::Animation::AnimationSubManager_IndexData*)Il2CppClass::FromTypeDefinitionIndex(AnimationSubManager_IndexData_TypeDefinitionIndex)->GetStaticField(0x102C0);
		}
		::System::UInt16 StateMachineArchetypeIndex; // 0x10
		::System::UInt16 AvatarArchetypeIndex; // 0x12
		::System::UInt16 AnimationArchetypeIndex; // 0x14

		::System::Void _ctor(::System::UInt16 stateMachineArchetypeIndex, ::System::UInt16 avatarArchetypeIndex, ::System::UInt16 animationArchetypeIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16, ::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_INDEXDATA__CTOR_OFFSET))(this, stateMachineArchetypeIndex, avatarArchetypeIndex, animationArchetypeIndex);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_INDEXDATA__CCTOR_OFFSET))();
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_ANIMATIONSUBMANAGER_INDEXDATA_GET_ISVALID_OFFSET))(this);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPCCrowd/Animation/FNPCCrowdTimelineEventConfig.h"
#include "unitysdk/System/Object.h"

namespace NPCCrowd::Animation { class AnimatorZoneSegmentWrap; }
namespace System { template <typename T> class Comparison_1; }

#define NPCCROWD_ANIMATION_NPCANIMATIONTIMELINEMANAGER___C__BUILDNATIVECLIPCONFIG_B__37_0_OFFSET UNITYSDK_OFFSET(0x10803430)
#define NPCCROWD_ANIMATION_NPCANIMATIONTIMELINEMANAGER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x108033E0)
#define NPCCROWD_ANIMATION_NPCANIMATIONTIMELINEMANAGER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x10803420)
#define NPCCROWD_ANIMATION_NPCANIMATIONTIMELINEMANAGER___C__INITZONEDATA_B__44_0_OFFSET UNITYSDK_OFFSET(0x10803470)

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int NPCAnimationTimelineManager___c_TypeDefinitionIndex = 75453;

	class NPCAnimationTimelineManager___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NPCAnimationTimelineManager___c_TypeDefinitionIndex)->GetStaticField(0x3C9A0);
		}
		static ::System::Comparison_1<::NPCCrowd::Animation::FNPCCrowdTimelineEventConfig>** StaticGet___9__37_0()
		{
			return (::System::Comparison_1<::NPCCrowd::Animation::FNPCCrowdTimelineEventConfig>**)Il2CppClass::FromTypeDefinitionIndex(NPCAnimationTimelineManager___c_TypeDefinitionIndex)->GetStaticField(0x3C9A8);
		}
		static ::System::Comparison_1<::NPCCrowd::Animation::AnimatorZoneSegmentWrap*>** StaticGet___9__44_0()
		{
			return (::System::Comparison_1<::NPCCrowd::Animation::AnimatorZoneSegmentWrap*>**)Il2CppClass::FromTypeDefinitionIndex(NPCAnimationTimelineManager___c_TypeDefinitionIndex)->GetStaticField(0x3C9B0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCANIMATIONTIMELINEMANAGER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCANIMATIONTIMELINEMANAGER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _BuildNativeClipConfig_b__37_0(::NPCCrowd::Animation::FNPCCrowdTimelineEventConfig a, ::NPCCrowd::Animation::FNPCCrowdTimelineEventConfig b)
		{
			return ((::System::Int32(*)(::PVOID, ::NPCCrowd::Animation::FNPCCrowdTimelineEventConfig, ::NPCCrowd::Animation::FNPCCrowdTimelineEventConfig))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCANIMATIONTIMELINEMANAGER___C__BUILDNATIVECLIPCONFIG_B__37_0_OFFSET))(this, a, b);
		}

		::System::Int32 _InitZoneData_b__44_0(::NPCCrowd::Animation::AnimatorZoneSegmentWrap* a, ::NPCCrowd::Animation::AnimatorZoneSegmentWrap* b)
		{
			return ((::System::Int32(*)(::PVOID, ::NPCCrowd::Animation::AnimatorZoneSegmentWrap*, ::NPCCrowd::Animation::AnimatorZoneSegmentWrap*))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCANIMATIONTIMELINEMANAGER___C__INITZONEDATA_B__44_0_OFFSET))(this, a, b);
		}
	};
}

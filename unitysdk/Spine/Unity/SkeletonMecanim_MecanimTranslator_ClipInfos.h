#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_CLIPINFOS__CTOR_OFFSET UNITYSDK_OFFSET(0x217A64A0)

namespace Spine::Unity
{
	inline static constexpr unsigned int SkeletonMecanim_MecanimTranslator_ClipInfos_TypeDefinitionIndex = 39064;

	class SkeletonMecanim_MecanimTranslator_ClipInfos : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* clipInfos; // 0x10
		::Il2CppArray<::System::Single>* nextClipResolvedWeights; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* nextClipInfos; // 0x20
		::Il2CppArray<::System::Single>* clipResolvedWeights; // 0x28
		::Il2CppArray<::System::Single>* interruptingClipResolvedWeights; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* interruptingClipInfos; // 0x38
		::UnityEngine::AnimatorStateInfo interruptingStateInfo; // 0x40
		::System::Int32 nextClipInfoCount; // 0x68
		::System::Int32 interruptingClipInfoCount; // 0x6C
		::System::Boolean isInterruptionActive; // 0x70
		::System::Boolean isLastFrameOfInterruption; // 0x71
		::System::Byte _padding0[0x2];
		::System::Single interruptingClipTimeAddition; // 0x74
		::UnityEngine::AnimatorStateInfo stateInfo; // 0x78
		::UnityEngine::AnimatorStateInfo nextStateInfo; // 0xA0
		::System::Single layerWeight; // 0xC8
		::System::Int32 clipInfoCount; // 0xCC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_CLIPINFOS__CTOR_OFFSET))(this);
		}
	};
}

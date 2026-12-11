#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/AnimatorClipInfo.h"
#include "unitysdk/UnityEngine/AnimatorStateInfo.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_CLIPINFOS__CTOR_OFFSET UNITYSDK_OFFSET(0x1452A250)

namespace Spine::Unity
{
	inline static constexpr unsigned int SkeletonMecanim_MecanimTranslator_ClipInfos_TypeDefinitionIndex = 58812;

	class SkeletonMecanim_MecanimTranslator_ClipInfos : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::AnimatorClipInfo>* interruptingClipInfos; // 0x10
		::Il2CppArray<::System::Single>* clipResolvedWeights; // 0x18
		::Il2CppArray<::System::Single>* nextClipResolvedWeights; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::AnimatorClipInfo>* clipInfos; // 0x28
		::Il2CppArray<::System::Single>* interruptingClipResolvedWeights; // 0x30
		::System::Collections::Generic::List_1<::UnityEngine::AnimatorClipInfo>* nextClipInfos; // 0x38
		::UnityEngine::AnimatorStateInfo interruptingStateInfo; // 0x40
		::System::Int32 interruptingClipInfoCount; // 0x64
		::UnityEngine::AnimatorStateInfo stateInfo; // 0x68
		::System::Int32 nextClipInfoCount; // 0x8C
		::System::Int32 clipInfoCount; // 0x90
		::System::Boolean isInterruptionActive; // 0x94
		::System::Boolean isLastFrameOfInterruption; // 0x95
		::System::Byte _padding0[0x2];
		::System::Single interruptingClipTimeAddition; // 0x98
		::UnityEngine::AnimatorStateInfo nextStateInfo; // 0x9C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_UNITY_SKELETONMECANIM_MECANIMTRANSLATOR_CLIPINFOS__CTOR_OFFSET))(this);
		}
	};
}

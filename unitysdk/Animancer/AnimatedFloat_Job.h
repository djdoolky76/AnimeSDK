#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Animations/PropertyStreamHandle.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"

#define ANIMANCER_ANIMATEDFLOAT_JOB_PROCESSANIMATION_OFFSET UNITYSDK_OFFSET(0x61D4930)
#define ANIMANCER_ANIMATEDFLOAT_JOB_PROCESSROOTMOTION_OFFSET UNITYSDK_OFFSET(0x61D4920)

namespace Animancer
{
	inline static constexpr unsigned int AnimatedFloat_Job_TypeDefinitionIndex = 58147;

	struct alignas(8) AnimatedFloat_Job
	{
		::Unity::Collections::NativeArray_1<::UnityEngine::Animations::PropertyStreamHandle> properties; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::System::Single> values; // 0x20

		::System::Void ProcessRootMotion(::UnityEngine::Animations::AnimationStream EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMATEDFLOAT_JOB_PROCESSROOTMOTION_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Void ProcessAnimation(::UnityEngine::Animations::AnimationStream EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMATEDFLOAT_JOB_PROCESSANIMATION_OFFSET))(this, EB30153A0677D6FC);
		}
	};
}

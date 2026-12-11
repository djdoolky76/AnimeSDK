#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Animations/PropertyStreamHandle.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"

#define ANIMANCER_ANIMATEDBOOL_JOB_PROCESSANIMATION_OFFSET UNITYSDK_OFFSET(0x61D4830)
#define ANIMANCER_ANIMATEDBOOL_JOB_PROCESSROOTMOTION_OFFSET UNITYSDK_OFFSET(0x61D4820)

namespace Animancer
{
	inline static constexpr unsigned int AnimatedBool_Job_TypeDefinitionIndex = 58145;

	struct alignas(8) AnimatedBool_Job
	{
		::Unity::Collections::NativeArray_1<::UnityEngine::Animations::PropertyStreamHandle> properties; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::System::Boolean> values; // 0x20

		::System::Void ProcessRootMotion(::UnityEngine::Animations::AnimationStream EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMATEDBOOL_JOB_PROCESSROOTMOTION_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Void ProcessAnimation(::UnityEngine::Animations::AnimationStream EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + ANIMANCER_ANIMATEDBOOL_JOB_PROCESSANIMATION_OFFSET))(this, EB30153A0677D6FC);
		}
	};
}

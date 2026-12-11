#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace Spine { class Animation; }
namespace Spine { class RotateTimeline; }
namespace Spine { class SkeletonData; }
namespace Spine { class TransformConstraintTimeline; }
namespace Spine { class TranslateTimeline; }
namespace Spine { class TranslateXTimeline; }
namespace Spine { class TranslateYTimeline; }

#define SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATEROTATEMIX_OFFSET UNITYSDK_OFFSET(0x1453FB60)
#define SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATETRANSLATEXYMIX_OFFSET UNITYSDK_OFFSET(0x1453FD90)
#define SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATE_1_OFFSET UNITYSDK_OFFSET(0x1453FC00)
#define SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATE_2_OFFSET UNITYSDK_OFFSET(0x1453FE50)
#define SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1453F940)
#define SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_FINDTRANSFORMCONSTRAINTTIMELINE_OFFSET UNITYSDK_OFFSET(0x1453F7D0)
#define SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_FINDTRANSLATETIMELINEFORBONE_OFFSET UNITYSDK_OFFSET(0x1453F9F0)

namespace Spine::Unity::AnimationTools
{
	inline static constexpr unsigned int TimelineExtensions_TypeDefinitionIndex = 58847;

	class TimelineExtensions : public ::System::Object
	{
	public:
		static ::Spine::TransformConstraintTimeline* FindTransformConstraintTimeline(::Spine::Animation* BF834F5665C88EA2, ::System::Int32 B9D1B9E85ADDA3E2)
		{
			return ((::Spine::TransformConstraintTimeline*(*)(::Spine::Animation*, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_FINDTRANSFORMCONSTRAINTTIMELINE_OFFSET))(BF834F5665C88EA2, B9D1B9E85ADDA3E2);
		}

		static ::System::Single Evaluate(::Spine::RotateTimeline* E0AD141993B5C6FE, ::System::Single E593720934ACDA9A, ::Spine::SkeletonData* F88ACB2C0FB2B52A)
		{
			return ((::System::Single(*)(::Spine::RotateTimeline*, ::System::Single, ::Spine::SkeletonData*))((::PBYTE)hIl2Cpp + SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATE_OFFSET))(E0AD141993B5C6FE, E593720934ACDA9A, F88ACB2C0FB2B52A);
		}

		static ::Spine::TranslateTimeline* FindTranslateTimelineForBone(::Spine::Animation* BF834F5665C88EA2, ::System::Int32 AA9F20042E293F49)
		{
			return ((::Spine::TranslateTimeline*(*)(::Spine::Animation*, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_FINDTRANSLATETIMELINEFORBONE_OFFSET))(BF834F5665C88EA2, AA9F20042E293F49);
		}

		static ::System::Single EvaluateRotateMix(::Spine::TransformConstraintTimeline* E0AD141993B5C6FE, ::System::Single E593720934ACDA9A)
		{
			return ((::System::Single(*)(::Spine::TransformConstraintTimeline*, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATEROTATEMIX_OFFSET))(E0AD141993B5C6FE, E593720934ACDA9A);
		}

		static ::UnityEngine::Vector2 Evaluate_1(::Spine::TranslateXTimeline* A1992D902B01C36C, ::Spine::TranslateYTimeline* A9CD38620BA2C75F, ::System::Single E593720934ACDA9A, ::Spine::SkeletonData* F88ACB2C0FB2B52A)
		{
			return ((::UnityEngine::Vector2(*)(::Spine::TranslateXTimeline*, ::Spine::TranslateYTimeline*, ::System::Single, ::Spine::SkeletonData*))((::PBYTE)hIl2Cpp + SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATE_1_OFFSET))(A1992D902B01C36C, A9CD38620BA2C75F, E593720934ACDA9A, F88ACB2C0FB2B52A);
		}

		static ::UnityEngine::Vector2 EvaluateTranslateXYMix(::Spine::TransformConstraintTimeline* E0AD141993B5C6FE, ::System::Single E593720934ACDA9A)
		{
			return ((::UnityEngine::Vector2(*)(::Spine::TransformConstraintTimeline*, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATETRANSLATEXYMIX_OFFSET))(E0AD141993B5C6FE, E593720934ACDA9A);
		}

		static ::UnityEngine::Vector2 Evaluate_2(::Spine::TranslateTimeline* E0AD141993B5C6FE, ::System::Single E593720934ACDA9A, ::Spine::SkeletonData* F88ACB2C0FB2B52A)
		{
			return ((::UnityEngine::Vector2(*)(::Spine::TranslateTimeline*, ::System::Single, ::Spine::SkeletonData*))((::PBYTE)hIl2Cpp + SPINE_UNITY_ANIMATIONTOOLS_TIMELINEEXTENSIONS_EVALUATE_2_OFFSET))(E0AD141993B5C6FE, E593720934ACDA9A, F88ACB2C0FB2B52A);
		}
	};
}

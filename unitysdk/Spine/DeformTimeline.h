#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/CurveTimeline.h"
#include "unitysdk/Spine/MixBlend.h"
#include "unitysdk/Spine/MixDirection.h"

namespace Spine { class Event; }
namespace Spine { class Skeleton; }
namespace Spine { class VertexAttachment; }
namespace Spine { template <typename T> class ExposedList_1; }

#define SPINE_DEFORMTIMELINE_APPLY_OFFSET UNITYSDK_OFFSET(0x144C1AD0)
#define SPINE_DEFORMTIMELINE_GETCURVEPERCENT_OFFSET UNITYSDK_OFFSET(0x144C1470)
#define SPINE_DEFORMTIMELINE_SETFRAME_OFFSET UNITYSDK_OFFSET(0x144C1A70)
#define SPINE_DEFORMTIMELINE__CTOR_OFFSET UNITYSDK_OFFSET(0x144C1780)

namespace Spine
{
	inline static constexpr unsigned int DeformTimeline_TypeDefinitionIndex = 58527;

	class DeformTimeline : public ::Spine::CurveTimeline
	{
	public:
		::Spine::VertexAttachment* attachment; // 0x28
		::Il2CppArray<::Il2CppArray<::System::Single>*>* vertices; // 0x30
		::System::Int32 slotIndex; // 0x38

		::System::Void _ctor(::System::Int32 AD64016306B953F5, ::System::Int32 AAED1C8BCC04FE6F, ::System::Int32 ECA37EE6E340211F, ::Spine::VertexAttachment* B49FE235B29C98C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::Spine::VertexAttachment*))((::PBYTE)hIl2Cpp + SPINE_DEFORMTIMELINE__CTOR_OFFSET))(this, AD64016306B953F5, AAED1C8BCC04FE6F, ECA37EE6E340211F, B49FE235B29C98C6);
		}

		::System::Single GetCurvePercent(::System::Single E593720934ACDA9A, ::System::Int32 F5DF2CCC7A82976F)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_DEFORMTIMELINE_GETCURVEPERCENT_OFFSET))(this, E593720934ACDA9A, F5DF2CCC7A82976F);
		}

		::System::Void SetFrame(::System::Int32 F5DF2CCC7A82976F, ::System::Single E593720934ACDA9A, ::Il2CppArray<::System::Single>* F283C7E903021598)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + SPINE_DEFORMTIMELINE_SETFRAME_OFFSET))(this, F5DF2CCC7A82976F, E593720934ACDA9A, F283C7E903021598);
		}

		::System::Void Apply(::Spine::Skeleton* FFC60BB38CFB86EF, ::System::Single AC9FB9F471E73A70, ::System::Single E593720934ACDA9A, ::Spine::ExposedList_1<::Spine::Event*>* B8D0AD7249FE010D, ::System::Single B1F5523E009FF59F, ::Spine::MixBlend A1D10AE91DCBAE78, ::Spine::MixDirection EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Spine::ExposedList_1<::Spine::Event*>*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection))((::PBYTE)hIl2Cpp + SPINE_DEFORMTIMELINE_APPLY_OFFSET))(this, FFC60BB38CFB86EF, AC9FB9F471E73A70, E593720934ACDA9A, B8D0AD7249FE010D, B1F5523E009FF59F, A1D10AE91DCBAE78, EB43923D60F530A4);
		}
	};
}

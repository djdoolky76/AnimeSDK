#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Inherit.h"
#include "unitysdk/Spine/MixBlend.h"
#include "unitysdk/Spine/MixDirection.h"
#include "unitysdk/Spine/Timeline.h"

namespace Spine { class Event; }
namespace Spine { class Skeleton; }
namespace Spine { template <typename T> class ExposedList_1; }

#define SPINE_INHERITTIMELINE_APPLY_OFFSET UNITYSDK_OFFSET(0x144E2E00)
#define SPINE_INHERITTIMELINE_GET_BONEINDEX_OFFSET UNITYSDK_OFFSET(0x144E3100)
#define SPINE_INHERITTIMELINE_GET_FRAMEENTRIES_OFFSET UNITYSDK_OFFSET(0x144E3110)
#define SPINE_INHERITTIMELINE_SETFRAME_OFFSET UNITYSDK_OFFSET(0x144E3120)
#define SPINE_INHERITTIMELINE__CTOR_OFFSET UNITYSDK_OFFSET(0x144E3000)

namespace Spine
{
	inline static constexpr unsigned int InheritTimeline_TypeDefinitionIndex = 58598;

	class InheritTimeline : public ::Spine::Timeline
	{
	public:
		::System::Int32 boneIndex; // 0x20

		::System::Void _ctor(::System::Int32 AD64016306B953F5, ::System::Int32 AA9F20042E293F49)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_INHERITTIMELINE__CTOR_OFFSET))(this, AD64016306B953F5, AA9F20042E293F49);
		}

		::System::Void Apply(::Spine::Skeleton* FFC60BB38CFB86EF, ::System::Single AC9FB9F471E73A70, ::System::Single E593720934ACDA9A, ::Spine::ExposedList_1<::Spine::Event*>* B8D0AD7249FE010D, ::System::Single B1F5523E009FF59F, ::Spine::MixBlend A1D10AE91DCBAE78, ::Spine::MixDirection EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Spine::ExposedList_1<::Spine::Event*>*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection))((::PBYTE)hIl2Cpp + SPINE_INHERITTIMELINE_APPLY_OFFSET))(this, FFC60BB38CFB86EF, AC9FB9F471E73A70, E593720934ACDA9A, B8D0AD7249FE010D, B1F5523E009FF59F, A1D10AE91DCBAE78, EB43923D60F530A4);
		}

		::System::Int32 get_BoneIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_INHERITTIMELINE_GET_BONEINDEX_OFFSET))(this);
		}

		::System::Int32 get_FrameEntries()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_INHERITTIMELINE_GET_FRAMEENTRIES_OFFSET))(this);
		}

		::System::Void SetFrame(::System::Int32 F5DF2CCC7A82976F, ::System::Single E593720934ACDA9A, ::Spine::Inherit ABF826729B414C42)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::Spine::Inherit))((::PBYTE)hIl2Cpp + SPINE_INHERITTIMELINE_SETFRAME_OFFSET))(this, F5DF2CCC7A82976F, E593720934ACDA9A, ABF826729B414C42);
		}
	};
}

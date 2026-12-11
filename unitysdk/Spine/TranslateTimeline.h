#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/CurveTimeline2.h"
#include "unitysdk/Spine/MixBlend.h"
#include "unitysdk/Spine/MixDirection.h"

namespace Spine { class Event; }
namespace Spine { class Skeleton; }
namespace Spine { template <typename T> class ExposedList_1; }

#define SPINE_TRANSLATETIMELINE_APPLY_OFFSET UNITYSDK_OFFSET(0x14507710)
#define SPINE_TRANSLATETIMELINE_GETCURVEVALUE_OFFSET UNITYSDK_OFFSET(0x14507430)
#define SPINE_TRANSLATETIMELINE_GET_BONEINDEX_OFFSET UNITYSDK_OFFSET(0x14507930)
#define SPINE_TRANSLATETIMELINE__CTOR_OFFSET UNITYSDK_OFFSET(0x14502C50)

namespace Spine
{
	inline static constexpr unsigned int TranslateTimeline_TypeDefinitionIndex = 58638;

	class TranslateTimeline : public ::Spine::CurveTimeline2
	{
	public:
		::System::Int32 boneIndex; // 0x28

		::System::Void _ctor(::System::Int32 AD64016306B953F5, ::System::Int32 AAED1C8BCC04FE6F, ::System::Int32 AA9F20042E293F49)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_TRANSLATETIMELINE__CTOR_OFFSET))(this, AD64016306B953F5, AAED1C8BCC04FE6F, AA9F20042E293F49);
		}

		::System::Void GetCurveValue(::System::Single& EFF1A49B2A0B062F, ::System::Single& B2FA2A8D8BA6CCE4, ::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single&, ::System::Single&, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_TRANSLATETIMELINE_GETCURVEVALUE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, E593720934ACDA9A);
		}

		::System::Void Apply(::Spine::Skeleton* FFC60BB38CFB86EF, ::System::Single AC9FB9F471E73A70, ::System::Single E593720934ACDA9A, ::Spine::ExposedList_1<::Spine::Event*>* B8D0AD7249FE010D, ::System::Single B1F5523E009FF59F, ::Spine::MixBlend A1D10AE91DCBAE78, ::Spine::MixDirection EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Spine::ExposedList_1<::Spine::Event*>*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection))((::PBYTE)hIl2Cpp + SPINE_TRANSLATETIMELINE_APPLY_OFFSET))(this, FFC60BB38CFB86EF, AC9FB9F471E73A70, E593720934ACDA9A, B8D0AD7249FE010D, B1F5523E009FF59F, A1D10AE91DCBAE78, EB43923D60F530A4);
		}

		::System::Int32 get_BoneIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_TRANSLATETIMELINE_GET_BONEINDEX_OFFSET))(this);
		}
	};
}

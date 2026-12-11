#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/CurveTimeline.h"
#include "unitysdk/Spine/MixBlend.h"
#include "unitysdk/Spine/MixDirection.h"

namespace Spine { class Event; }
namespace Spine { class Skeleton; }
namespace Spine { template <typename T> class ExposedList_1; }

#define SPINE_TRANSFORMCONSTRAINTTIMELINE_APPLY_OFFSET UNITYSDK_OFFSET(0x144CB000)
#define SPINE_TRANSFORMCONSTRAINTTIMELINE_GETCURVEVALUE_OFFSET UNITYSDK_OFFSET(0x144CB380)
#define SPINE_TRANSFORMCONSTRAINTTIMELINE_GET_FRAMEENTRIES_OFFSET UNITYSDK_OFFSET(0x144CBA70)
#define SPINE_TRANSFORMCONSTRAINTTIMELINE_GET_TRANSFORMCONSTRAINTINDEX_OFFSET UNITYSDK_OFFSET(0x144CBA80)
#define SPINE_TRANSFORMCONSTRAINTTIMELINE_SETFRAME_OFFSET UNITYSDK_OFFSET(0x144CBA90)
#define SPINE_TRANSFORMCONSTRAINTTIMELINE__CTOR_OFFSET UNITYSDK_OFFSET(0x144CB910)

namespace Spine
{
	inline static constexpr unsigned int TransformConstraintTimeline_TypeDefinitionIndex = 58550;

	class TransformConstraintTimeline : public ::Spine::CurveTimeline
	{
	public:
		::System::Int32 constraintIndex; // 0x28

		::System::Void _ctor(::System::Int32 AD64016306B953F5, ::System::Int32 AAED1C8BCC04FE6F, ::System::Int32 B9D1B9E85ADDA3E2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTTIMELINE__CTOR_OFFSET))(this, AD64016306B953F5, AAED1C8BCC04FE6F, B9D1B9E85ADDA3E2);
		}

		::System::Void Apply(::Spine::Skeleton* FFC60BB38CFB86EF, ::System::Single AC9FB9F471E73A70, ::System::Single E593720934ACDA9A, ::Spine::ExposedList_1<::Spine::Event*>* B8D0AD7249FE010D, ::System::Single B1F5523E009FF59F, ::Spine::MixBlend A1D10AE91DCBAE78, ::Spine::MixDirection EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Spine::ExposedList_1<::Spine::Event*>*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTTIMELINE_APPLY_OFFSET))(this, FFC60BB38CFB86EF, AC9FB9F471E73A70, E593720934ACDA9A, B8D0AD7249FE010D, B1F5523E009FF59F, A1D10AE91DCBAE78, EB43923D60F530A4);
		}

		::System::Void GetCurveValue(::System::Single& ECEF23879B65E903, ::System::Single& EFF1A49B2A0B062F, ::System::Single& B2FA2A8D8BA6CCE4, ::System::Single& AB03A75C4B18763A, ::System::Single& A530BB9FF5055044, ::System::Single& E70B6B36B3C49497, ::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTTIMELINE_GETCURVEVALUE_OFFSET))(this, ECEF23879B65E903, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AB03A75C4B18763A, A530BB9FF5055044, E70B6B36B3C49497, E593720934ACDA9A);
		}

		::System::Int32 get_FrameEntries()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTTIMELINE_GET_FRAMEENTRIES_OFFSET))(this);
		}

		::System::Int32 get_TransformConstraintIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTTIMELINE_GET_TRANSFORMCONSTRAINTINDEX_OFFSET))(this);
		}

		::System::Void SetFrame(::System::Int32 F5DF2CCC7A82976F, ::System::Single E593720934ACDA9A, ::System::Single ED5AF1E123658B4C, ::System::Single E1086DD26CD549CE, ::System::Single E5431EAE84938E27, ::System::Single A883869E39A71192, ::System::Single FE232B3A5721C0C1, ::System::Single EA6BF8E60A6E741C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTTIMELINE_SETFRAME_OFFSET))(this, F5DF2CCC7A82976F, E593720934ACDA9A, ED5AF1E123658B4C, E1086DD26CD549CE, E5431EAE84938E27, A883869E39A71192, FE232B3A5721C0C1, EA6BF8E60A6E741C);
		}
	};
}

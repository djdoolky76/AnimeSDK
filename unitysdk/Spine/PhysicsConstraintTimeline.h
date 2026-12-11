#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/CurveTimeline1.h"
#include "unitysdk/Spine/MixBlend.h"
#include "unitysdk/Spine/MixDirection.h"
#include "unitysdk/Spine/Property.h"

namespace Spine { class Event; }
namespace Spine { class Skeleton; }
namespace Spine { template <typename T> class ExposedList_1; }

#define SPINE_PHYSICSCONSTRAINTTIMELINE_APPLY_OFFSET UNITYSDK_OFFSET(0x14506E50)
#define SPINE_PHYSICSCONSTRAINTTIMELINE__CTOR_OFFSET UNITYSDK_OFFSET(0x144C1250)

namespace Spine
{
	inline static constexpr unsigned int PhysicsConstraintTimeline_TypeDefinitionIndex = 58634;

	class PhysicsConstraintTimeline : public ::Spine::CurveTimeline1
	{
	public:
		::System::Int32 constraintIndex; // 0x28

		::System::Void _ctor(::System::Int32 AD64016306B953F5, ::System::Int32 AAED1C8BCC04FE6F, ::System::Int32 E3F853D0256B670D, ::Spine::Property E4A14B299BA7D990)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::Spine::Property))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTTIMELINE__CTOR_OFFSET))(this, AD64016306B953F5, AAED1C8BCC04FE6F, E3F853D0256B670D, E4A14B299BA7D990);
		}

		::System::Void Apply(::Spine::Skeleton* FFC60BB38CFB86EF, ::System::Single AC9FB9F471E73A70, ::System::Single E593720934ACDA9A, ::Spine::ExposedList_1<::Spine::Event*>* B8D0AD7249FE010D, ::System::Single B1F5523E009FF59F, ::Spine::MixBlend A1D10AE91DCBAE78, ::Spine::MixDirection EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Spine::ExposedList_1<::Spine::Event*>*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTTIMELINE_APPLY_OFFSET))(this, FFC60BB38CFB86EF, AC9FB9F471E73A70, E593720934ACDA9A, B8D0AD7249FE010D, B1F5523E009FF59F, A1D10AE91DCBAE78, EB43923D60F530A4);
		}
	};
}

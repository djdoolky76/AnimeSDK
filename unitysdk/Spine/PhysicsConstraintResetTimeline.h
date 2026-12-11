#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/MixBlend.h"
#include "unitysdk/Spine/MixDirection.h"
#include "unitysdk/Spine/Timeline.h"

namespace Spine { class Event; }
namespace Spine { class Skeleton; }
namespace Spine { template <typename T> class ExposedList_1; }
namespace System { class String; }

#define SPINE_PHYSICSCONSTRAINTRESETTIMELINE_APPLY_OFFSET UNITYSDK_OFFSET(0x144E2AA0)
#define SPINE_PHYSICSCONSTRAINTRESETTIMELINE_GET_FRAMECOUNT_OFFSET UNITYSDK_OFFSET(0x144E2A80)
#define SPINE_PHYSICSCONSTRAINTRESETTIMELINE_SETFRAME_OFFSET UNITYSDK_OFFSET(0x144E29E0)
#define SPINE_PHYSICSCONSTRAINTRESETTIMELINE__CCTOR_OFFSET UNITYSDK_OFFSET(0x144E2D90)
#define SPINE_PHYSICSCONSTRAINTRESETTIMELINE__CTOR_OFFSET UNITYSDK_OFFSET(0x144E2A20)

namespace Spine
{
	inline static constexpr unsigned int PhysicsConstraintResetTimeline_TypeDefinitionIndex = 58597;

	class PhysicsConstraintResetTimeline : public ::Spine::Timeline
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_propertyIds()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PhysicsConstraintResetTimeline_TypeDefinitionIndex)->GetStaticField(0x2CF88, 2);
		}
		::System::Int32 constraintIndex; // 0x20

		::System::Void _ctor(::System::Int32 AD64016306B953F5, ::System::Int32 E3F853D0256B670D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTRESETTIMELINE__CTOR_OFFSET))(this, AD64016306B953F5, E3F853D0256B670D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTRESETTIMELINE__CCTOR_OFFSET))();
		}

		::System::Void SetFrame(::System::Int32 F5DF2CCC7A82976F, ::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTRESETTIMELINE_SETFRAME_OFFSET))(this, F5DF2CCC7A82976F, E593720934ACDA9A);
		}

		::System::Int32 get_FrameCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTRESETTIMELINE_GET_FRAMECOUNT_OFFSET))(this);
		}

		::System::Void Apply(::Spine::Skeleton* FFC60BB38CFB86EF, ::System::Single AC9FB9F471E73A70, ::System::Single E593720934ACDA9A, ::Spine::ExposedList_1<::Spine::Event*>* B8D0AD7249FE010D, ::System::Single B1F5523E009FF59F, ::Spine::MixBlend A1D10AE91DCBAE78, ::Spine::MixDirection EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton*, ::System::Single, ::System::Single, ::Spine::ExposedList_1<::Spine::Event*>*, ::System::Single, ::Spine::MixBlend, ::Spine::MixDirection))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTRESETTIMELINE_APPLY_OFFSET))(this, FFC60BB38CFB86EF, AC9FB9F471E73A70, E593720934ACDA9A, B8D0AD7249FE010D, B1F5523E009FF59F, A1D10AE91DCBAE78, EB43923D60F530A4);
		}
	};
}

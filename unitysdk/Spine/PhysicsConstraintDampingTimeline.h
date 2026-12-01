#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/PhysicsConstraintTimeline.h"

namespace Spine { class PhysicsConstraintData; }
namespace Spine { class PhysicsConstraintPose; }

#define SPINE_PHYSICSCONSTRAINTDAMPINGTIMELINE_GET_OFFSET UNITYSDK_OFFSET(0x20E75D60)
#define SPINE_PHYSICSCONSTRAINTDAMPINGTIMELINE_GLOBAL_OFFSET UNITYSDK_OFFSET(0x20E75DA0)
#define SPINE_PHYSICSCONSTRAINTDAMPINGTIMELINE_SET_OFFSET UNITYSDK_OFFSET(0x20E75D80)
#define SPINE_PHYSICSCONSTRAINTDAMPINGTIMELINE__CTOR_OFFSET UNITYSDK_OFFSET(0x20E75CD0)

namespace Spine
{
	inline static constexpr unsigned int PhysicsConstraintDampingTimeline_TypeDefinitionIndex = 33844;

	class PhysicsConstraintDampingTimeline : public ::Spine::PhysicsConstraintTimeline
	{
	public:
		::System::Void _ctor(::System::Int32 frameCount, ::System::Int32 bezierCount, ::System::Int32 constraintIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDAMPINGTIMELINE__CTOR_OFFSET))(this, frameCount, bezierCount, constraintIndex);
		}

		::System::Single Get(::Spine::PhysicsConstraintPose* pose)
		{
			return ((::System::Single(*)(::PVOID, ::Spine::PhysicsConstraintPose*))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDAMPINGTIMELINE_GET_OFFSET))(this, pose);
		}

		::System::Void Set(::Spine::PhysicsConstraintPose* pose, ::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::PhysicsConstraintPose*, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDAMPINGTIMELINE_SET_OFFSET))(this, pose, value);
		}

		::System::Boolean Global(::Spine::PhysicsConstraintData* constraint)
		{
			return ((::System::Boolean(*)(::PVOID, ::Spine::PhysicsConstraintData*))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDAMPINGTIMELINE_GLOBAL_OFFSET))(this, constraint);
		}
	};
}

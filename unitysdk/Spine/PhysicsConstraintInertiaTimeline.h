#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/PhysicsConstraintTimeline.h"

namespace Spine { class PhysicsConstraint; }
namespace Spine { class PhysicsConstraintData; }

#define SPINE_PHYSICSCONSTRAINTINERTIATIMELINE_GET_OFFSET UNITYSDK_OFFSET(0x14507D60)
#define SPINE_PHYSICSCONSTRAINTINERTIATIMELINE_GLOBAL_OFFSET UNITYSDK_OFFSET(0x14507CF0)
#define SPINE_PHYSICSCONSTRAINTINERTIATIMELINE_SETUP_OFFSET UNITYSDK_OFFSET(0x14507D10)
#define SPINE_PHYSICSCONSTRAINTINERTIATIMELINE_SET_OFFSET UNITYSDK_OFFSET(0x14507D40)
#define SPINE_PHYSICSCONSTRAINTINERTIATIMELINE__CTOR_OFFSET UNITYSDK_OFFSET(0x14502EE0)

namespace Spine
{
	inline static constexpr unsigned int PhysicsConstraintInertiaTimeline_TypeDefinitionIndex = 58642;

	class PhysicsConstraintInertiaTimeline : public ::Spine::PhysicsConstraintTimeline
	{
	public:
		::System::Void _ctor(::System::Int32 AD64016306B953F5, ::System::Int32 AAED1C8BCC04FE6F, ::System::Int32 E3F853D0256B670D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTINERTIATIMELINE__CTOR_OFFSET))(this, AD64016306B953F5, AAED1C8BCC04FE6F, E3F853D0256B670D);
		}

		::System::Boolean Global(::Spine::PhysicsConstraintData* E3830BF6EA24FEBB)
		{
			return ((::System::Boolean(*)(::PVOID, ::Spine::PhysicsConstraintData*))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTINERTIATIMELINE_GLOBAL_OFFSET))(this, E3830BF6EA24FEBB);
		}

		::System::Single Setup(::Spine::PhysicsConstraint* E3830BF6EA24FEBB)
		{
			return ((::System::Single(*)(::PVOID, ::Spine::PhysicsConstraint*))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTINERTIATIMELINE_SETUP_OFFSET))(this, E3830BF6EA24FEBB);
		}

		::System::Void Set(::Spine::PhysicsConstraint* E3830BF6EA24FEBB, ::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::PhysicsConstraint*, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTINERTIATIMELINE_SET_OFFSET))(this, E3830BF6EA24FEBB, E195662459BB85EA);
		}

		::System::Single Get(::Spine::PhysicsConstraint* E3830BF6EA24FEBB)
		{
			return ((::System::Single(*)(::PVOID, ::Spine::PhysicsConstraint*))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTINERTIATIMELINE_GET_OFFSET))(this, E3830BF6EA24FEBB);
		}
	};
}

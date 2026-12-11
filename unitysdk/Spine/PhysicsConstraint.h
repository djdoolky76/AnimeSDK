#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Skeleton_Physics.h"
#include "unitysdk/System/Object.h"

namespace Spine { class Bone; }
namespace Spine { class PhysicsConstraintData; }
namespace Spine { class Skeleton; }
namespace System { class String; }

#define SPINE_PHYSICSCONSTRAINT_RESET_OFFSET UNITYSDK_OFFSET(0x144E1990)
#define SPINE_PHYSICSCONSTRAINT_ROTATE_OFFSET UNITYSDK_OFFSET(0x144D3730)
#define SPINE_PHYSICSCONSTRAINT_SETTOSETUPPOSE_OFFSET UNITYSDK_OFFSET(0x144D3520)
#define SPINE_PHYSICSCONSTRAINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x144E1A00)
#define SPINE_PHYSICSCONSTRAINT_TRANSLATE_OFFSET UNITYSDK_OFFSET(0x144D10F0)
#define SPINE_PHYSICSCONSTRAINT_UPDATE_OFFSET UNITYSDK_OFFSET(0x144E0950)
#define SPINE_PHYSICSCONSTRAINT__CTOR_OFFSET UNITYSDK_OFFSET(0x144D4F40)

namespace Spine
{
	inline static constexpr unsigned int PhysicsConstraint_TypeDefinitionIndex = 58591;

	class PhysicsConstraint : public ::System::Object
	{
	public:
		::Spine::Skeleton* skeleton; // 0x10
		::Spine::PhysicsConstraintData* data; // 0x18
		::Spine::Bone* bone; // 0x20
		::System::Single cy; // 0x28
		::System::Single massInverse; // 0x2C
		::System::Single strength; // 0x30
		::System::Single yOffset; // 0x34
		::System::Single inertia; // 0x38
		::System::Single ty; // 0x3C
		::System::Single rotateOffset; // 0x40
		::System::Single gravity; // 0x44
		::System::Single rotateVelocity; // 0x48
		::System::Single wind; // 0x4C
		::System::Single yVelocity; // 0x50
		::System::Single lastTime; // 0x54
		::System::Single uy; // 0x58
		::System::Single scaleOffset; // 0x5C
		::System::Single remaining; // 0x60
		::System::Single xVelocity; // 0x64
		::System::Single cx; // 0x68
		::System::Single scaleVelocity; // 0x6C
		::System::Single damping; // 0x70
		::System::Single tx; // 0x74
		::System::Boolean active; // 0x78
		::System::Boolean reset; // 0x79
		::System::Byte _padding0[0x2];
		::System::Single ux; // 0x7C
		::System::Single xOffset; // 0x80
		::System::Single mix; // 0x84

		::System::Void _ctor(::Spine::PhysicsConstraintData* AB86B43DFE29D347, ::Spine::Skeleton* FFC60BB38CFB86EF)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::PhysicsConstraintData*, ::Spine::Skeleton*))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINT__CTOR_OFFSET))(this, AB86B43DFE29D347, FFC60BB38CFB86EF);
		}

		::System::Void Rotate(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4, ::System::Single B73BC04CCE28C434)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINT_ROTATE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, B73BC04CCE28C434);
		}

		::System::Void Update(::Spine::Skeleton_Physics A4BAF1569EBEC993)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton_Physics))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINT_UPDATE_OFFSET))(this, A4BAF1569EBEC993);
		}

		::System::Void SetToSetupPose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINT_SETTOSETUPPOSE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINT_RESET_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINT_TOSTRING_OFFSET))(this);
		}

		::System::Void Translate(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINT_TRANSLATE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
	};
}

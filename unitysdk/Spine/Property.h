#pragma once
#include "unitysdk/unitysdk.h"

namespace Spine
{
	inline static constexpr unsigned int Property_TypeDefinitionIndex = 58559;

	enum class Property : ::System::Int32
	{
		Rotate = 0,
		X = 1,
		Y = 2,
		ScaleX = 3,
		ScaleY = 4,
		ShearX = 5,
		ShearY = 6,
		Inherit = 7,
		RGB = 8,
		Alpha = 9,
		RGB2 = 10,
		Attachment = 11,
		Deform = 12,
		Event = 13,
		DrawOrder = 14,
		IkConstraint = 15,
		TransformConstraint = 16,
		PathConstraintPosition = 17,
		PathConstraintSpacing = 18,
		PathConstraintMix = 19,
		PhysicsConstraintInertia = 20,
		PhysicsConstraintStrength = 21,
		PhysicsConstraintDamping = 22,
		PhysicsConstraintMass = 23,
		PhysicsConstraintWind = 24,
		PhysicsConstraintGravity = 25,
		PhysicsConstraintMix = 26,
		PhysicsConstraintReset = 27,
		Sequence = 28,
	};
}

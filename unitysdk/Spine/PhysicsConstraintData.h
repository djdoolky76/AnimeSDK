#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/ConstraintData.h"

namespace Spine { class BoneData; }
namespace System { class String; }

#define SPINE_PHYSICSCONSTRAINTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x144C9990)

namespace Spine
{
	inline static constexpr unsigned int PhysicsConstraintData_TypeDefinitionIndex = 58542;

	class PhysicsConstraintData : public ::Spine::ConstraintData
	{
	public:
		::Spine::BoneData* bone; // 0x20
		::System::Single wind; // 0x28
		::System::Single strength; // 0x2C
		::System::Single y; // 0x30
		::System::Boolean dampingGlobal; // 0x34
		::System::Boolean mixGlobal; // 0x35
		::System::Boolean windGlobal; // 0x36
		::System::Boolean strengthGlobal; // 0x37
		::System::Single x; // 0x38
		::System::Single step; // 0x3C
		::System::Boolean gravityGlobal; // 0x40
		::System::Boolean massGlobal; // 0x41
		::System::Boolean inertiaGlobal; // 0x42
		::System::Byte _padding0[0x1];
		::System::Single mix; // 0x44
		::System::Single massInverse; // 0x48
		::System::Single gravity; // 0x4C
		::System::Single scaleX; // 0x50
		::System::Single inertia; // 0x54
		::System::Single damping; // 0x58
		::System::Single shearX; // 0x5C
		::System::Single rotate; // 0x60
		::System::Single limit; // 0x64

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Skeleton_Physics.h"
#include "unitysdk/System/Object.h"

namespace Spine { class Bone; }
namespace Spine { class IkConstraintData; }
namespace Spine { class Skeleton; }
namespace Spine { template <typename T> class ExposedList_1; }
namespace System { class String; }

#define SPINE_IKCONSTRAINT_APPLY_1_OFFSET UNITYSDK_OFFSET(0x144E4B30)
#define SPINE_IKCONSTRAINT_APPLY_OFFSET UNITYSDK_OFFSET(0x144E4370)
#define SPINE_IKCONSTRAINT_GET_TARGET_OFFSET UNITYSDK_OFFSET(0x144E5760)
#define SPINE_IKCONSTRAINT_SETTOSETUPPOSE_OFFSET UNITYSDK_OFFSET(0x144D3490)
#define SPINE_IKCONSTRAINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x144E49A0)
#define SPINE_IKCONSTRAINT_UPDATE_OFFSET UNITYSDK_OFFSET(0x144E49C0)
#define SPINE_IKCONSTRAINT__CTOR_OFFSET UNITYSDK_OFFSET(0x144D46D0)

namespace Spine
{
	inline static constexpr unsigned int IkConstraint_TypeDefinitionIndex = 58603;

	class IkConstraint : public ::System::Object
	{
	public:
		::Spine::Bone* target; // 0x10
		::Spine::IkConstraintData* data; // 0x18
		::Spine::ExposedList_1<::Spine::Bone*>* bones; // 0x20
		::System::Single softness; // 0x28
		::System::Int32 bendDirection; // 0x2C
		::System::Boolean stretch; // 0x30
		::System::Boolean active; // 0x31
		::System::Boolean compress; // 0x32
		::System::Byte _padding0[0x1];
		::System::Single mix; // 0x34

		::System::Void _ctor(::Spine::IkConstraintData* AB86B43DFE29D347, ::Spine::Skeleton* FFC60BB38CFB86EF)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::IkConstraintData*, ::Spine::Skeleton*))((::PBYTE)hIl2Cpp + SPINE_IKCONSTRAINT__CTOR_OFFSET))(this, AB86B43DFE29D347, FFC60BB38CFB86EF);
		}

		static ::System::Void Apply(::Spine::Bone* B9CA53C7F218864B, ::System::Single B31A1F5EC131EB4B, ::System::Single F0D082DD22A5AED4, ::System::Boolean ED9F25F77ABF3539, ::System::Boolean E0A082A2DCF656EC, ::System::Boolean E746ED2123EA6DB7, ::System::Single B1F5523E009FF59F)
		{
			return ((::System::Void(*)(::Spine::Bone*, ::System::Single, ::System::Single, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_IKCONSTRAINT_APPLY_OFFSET))(B9CA53C7F218864B, B31A1F5EC131EB4B, F0D082DD22A5AED4, ED9F25F77ABF3539, E0A082A2DCF656EC, E746ED2123EA6DB7, B1F5523E009FF59F);
		}

		::System::Void SetToSetupPose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_IKCONSTRAINT_SETTOSETUPPOSE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_IKCONSTRAINT_TOSTRING_OFFSET))(this);
		}

		::System::Void Update(::Spine::Skeleton_Physics A4BAF1569EBEC993)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton_Physics))((::PBYTE)hIl2Cpp + SPINE_IKCONSTRAINT_UPDATE_OFFSET))(this, A4BAF1569EBEC993);
		}

		::Spine::Bone* get_Target()
		{
			return ((::Spine::Bone*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_IKCONSTRAINT_GET_TARGET_OFFSET))(this);
		}

		static ::System::Void Apply_1(::Spine::Bone* EF161BAA3C9EB0E2, ::Spine::Bone* E2CEC2A6690E15E9, ::System::Single B31A1F5EC131EB4B, ::System::Single F0D082DD22A5AED4, ::System::Int32 B81D3F54EAE87C0C, ::System::Boolean E0A082A2DCF656EC, ::System::Boolean E746ED2123EA6DB7, ::System::Single EC23002593C7523B, ::System::Single B1F5523E009FF59F)
		{
			return ((::System::Void(*)(::Spine::Bone*, ::Spine::Bone*, ::System::Single, ::System::Single, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_IKCONSTRAINT_APPLY_1_OFFSET))(EF161BAA3C9EB0E2, E2CEC2A6690E15E9, B31A1F5EC131EB4B, F0D082DD22A5AED4, B81D3F54EAE87C0C, E0A082A2DCF656EC, E746ED2123EA6DB7, EC23002593C7523B, B1F5523E009FF59F);
		}
	};
}

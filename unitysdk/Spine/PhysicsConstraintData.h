#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/ScaleYMode.h"

namespace Spine { class BoneData; }
namespace Spine { class IConstraint; }
namespace Spine { class Skeleton; }
namespace System { class String; }

#define SPINE_PHYSICSCONSTRAINTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0x21706550)
#define SPINE_PHYSICSCONSTRAINTDATA_GET_BONE_OFFSET UNITYSDK_OFFSET(0x217065B0)
#define SPINE_PHYSICSCONSTRAINTDATA_GET_DAMPINGGLOBAL_OFFSET UNITYSDK_OFFSET(0x21706700)
#define SPINE_PHYSICSCONSTRAINTDATA_GET_GRAVITYGLOBAL_OFFSET UNITYSDK_OFFSET(0x21706760)
#define SPINE_PHYSICSCONSTRAINTDATA_GET_INERTIAGLOBAL_OFFSET UNITYSDK_OFFSET(0x217066C0)
#define SPINE_PHYSICSCONSTRAINTDATA_GET_LIMIT_OFFSET UNITYSDK_OFFSET(0x21706680)
#define SPINE_PHYSICSCONSTRAINTDATA_GET_MASSGLOBAL_OFFSET UNITYSDK_OFFSET(0x21706720)
#define SPINE_PHYSICSCONSTRAINTDATA_GET_MIXGLOBAL_OFFSET UNITYSDK_OFFSET(0x21706780)
#define SPINE_PHYSICSCONSTRAINTDATA_GET_ROTATE_OFFSET UNITYSDK_OFFSET(0x21706620)
#define SPINE_PHYSICSCONSTRAINTDATA_GET_SCALEX_OFFSET UNITYSDK_OFFSET(0x21706640)
#define SPINE_PHYSICSCONSTRAINTDATA_GET_SCALEYMODE_OFFSET UNITYSDK_OFFSET(0x217066A0)
#define SPINE_PHYSICSCONSTRAINTDATA_GET_SHEARX_OFFSET UNITYSDK_OFFSET(0x21706660)
#define SPINE_PHYSICSCONSTRAINTDATA_GET_STEP_OFFSET UNITYSDK_OFFSET(0x217065C0)
#define SPINE_PHYSICSCONSTRAINTDATA_GET_STRENGTHGLOBAL_OFFSET UNITYSDK_OFFSET(0x217066E0)
#define SPINE_PHYSICSCONSTRAINTDATA_GET_WINDGLOBAL_OFFSET UNITYSDK_OFFSET(0x21706740)
#define SPINE_PHYSICSCONSTRAINTDATA_GET_X_OFFSET UNITYSDK_OFFSET(0x217065E0)
#define SPINE_PHYSICSCONSTRAINTDATA_GET_Y_OFFSET UNITYSDK_OFFSET(0x21706600)
#define SPINE_PHYSICSCONSTRAINTDATA_SET_DAMPINGGLOBAL_OFFSET UNITYSDK_OFFSET(0x21706710)
#define SPINE_PHYSICSCONSTRAINTDATA_SET_GRAVITYGLOBAL_OFFSET UNITYSDK_OFFSET(0x21706770)
#define SPINE_PHYSICSCONSTRAINTDATA_SET_INERTIAGLOBAL_OFFSET UNITYSDK_OFFSET(0x217066D0)
#define SPINE_PHYSICSCONSTRAINTDATA_SET_LIMIT_OFFSET UNITYSDK_OFFSET(0x21706690)
#define SPINE_PHYSICSCONSTRAINTDATA_SET_MASSGLOBAL_OFFSET UNITYSDK_OFFSET(0x21706730)
#define SPINE_PHYSICSCONSTRAINTDATA_SET_MIXGLOBAL_OFFSET UNITYSDK_OFFSET(0x21706790)
#define SPINE_PHYSICSCONSTRAINTDATA_SET_ROTATE_OFFSET UNITYSDK_OFFSET(0x21706630)
#define SPINE_PHYSICSCONSTRAINTDATA_SET_SCALEX_OFFSET UNITYSDK_OFFSET(0x21706650)
#define SPINE_PHYSICSCONSTRAINTDATA_SET_SCALEYMODE_OFFSET UNITYSDK_OFFSET(0x217066B0)
#define SPINE_PHYSICSCONSTRAINTDATA_SET_SHEARX_OFFSET UNITYSDK_OFFSET(0x21706670)
#define SPINE_PHYSICSCONSTRAINTDATA_SET_STEP_OFFSET UNITYSDK_OFFSET(0x217065D0)
#define SPINE_PHYSICSCONSTRAINTDATA_SET_STRENGTHGLOBAL_OFFSET UNITYSDK_OFFSET(0x217066F0)
#define SPINE_PHYSICSCONSTRAINTDATA_SET_WINDGLOBAL_OFFSET UNITYSDK_OFFSET(0x21706750)
#define SPINE_PHYSICSCONSTRAINTDATA_SET_X_OFFSET UNITYSDK_OFFSET(0x217065F0)
#define SPINE_PHYSICSCONSTRAINTDATA_SET_Y_OFFSET UNITYSDK_OFFSET(0x21706610)
#define SPINE_PHYSICSCONSTRAINTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x217064A0)

namespace Spine
{
	inline static constexpr unsigned int PhysicsConstraintData_TypeDefinitionIndex = 33949;

	class PhysicsConstraintData
	{
	public:
		::Spine::BoneData* bone; // 0x28
		::System::Single limit; // 0x30
		::System::Single step; // 0x34
		::System::Single x; // 0x38
		::System::Single shearX; // 0x3C
		::System::Boolean mixGlobal; // 0x40
		::System::Boolean gravityGlobal; // 0x41
		::System::Boolean massGlobal; // 0x42
		::System::Boolean dampingGlobal; // 0x43
		::System::Single scaleX; // 0x44
		::Spine::ScaleYMode scaleYMode; // 0x48
		::System::Boolean strengthGlobal; // 0x4C
		::System::Boolean windGlobal; // 0x4D
		::System::Boolean inertiaGlobal; // 0x4E
		::System::Byte _padding0[0x1];
		::System::Single y; // 0x50
		::System::Single rotate; // 0x54

		::System::Void _ctor(::System::String* name)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA__CTOR_OFFSET))(this, name);
		}

		::Spine::IConstraint* Create(::Spine::Skeleton* skeleton)
		{
			return ((::Spine::IConstraint*(*)(::PVOID, ::Spine::Skeleton*))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_CREATE_OFFSET))(this, skeleton);
		}

		::Spine::BoneData* get_Bone()
		{
			return ((::Spine::BoneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_GET_BONE_OFFSET))(this);
		}

		::System::Single get_Step()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_GET_STEP_OFFSET))(this);
		}

		::System::Void set_Step(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_SET_STEP_OFFSET))(this, value);
		}

		::System::Single get_X()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_GET_X_OFFSET))(this);
		}

		::System::Void set_X(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_SET_X_OFFSET))(this, value);
		}

		::System::Single get_Y()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_GET_Y_OFFSET))(this);
		}

		::System::Void set_Y(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_SET_Y_OFFSET))(this, value);
		}

		::System::Single get_Rotate()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_GET_ROTATE_OFFSET))(this);
		}

		::System::Void set_Rotate(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_SET_ROTATE_OFFSET))(this, value);
		}

		::System::Single get_ScaleX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_GET_SCALEX_OFFSET))(this);
		}

		::System::Void set_ScaleX(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_SET_SCALEX_OFFSET))(this, value);
		}

		::System::Single get_ShearX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_GET_SHEARX_OFFSET))(this);
		}

		::System::Void set_ShearX(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_SET_SHEARX_OFFSET))(this, value);
		}

		::System::Single get_Limit()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_GET_LIMIT_OFFSET))(this);
		}

		::System::Void set_Limit(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_SET_LIMIT_OFFSET))(this, value);
		}

		::Spine::ScaleYMode get_ScaleYMode()
		{
			return ((::Spine::ScaleYMode(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_GET_SCALEYMODE_OFFSET))(this);
		}

		::System::Void set_ScaleYMode(::Spine::ScaleYMode value)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::ScaleYMode))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_SET_SCALEYMODE_OFFSET))(this, value);
		}

		::System::Boolean get_InertiaGlobal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_GET_INERTIAGLOBAL_OFFSET))(this);
		}

		::System::Void set_InertiaGlobal(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_SET_INERTIAGLOBAL_OFFSET))(this, value);
		}

		::System::Boolean get_StrengthGlobal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_GET_STRENGTHGLOBAL_OFFSET))(this);
		}

		::System::Void set_StrengthGlobal(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_SET_STRENGTHGLOBAL_OFFSET))(this, value);
		}

		::System::Boolean get_DampingGlobal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_GET_DAMPINGGLOBAL_OFFSET))(this);
		}

		::System::Void set_DampingGlobal(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_SET_DAMPINGGLOBAL_OFFSET))(this, value);
		}

		::System::Boolean get_MassGlobal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_GET_MASSGLOBAL_OFFSET))(this);
		}

		::System::Void set_MassGlobal(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_SET_MASSGLOBAL_OFFSET))(this, value);
		}

		::System::Boolean get_WindGlobal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_GET_WINDGLOBAL_OFFSET))(this);
		}

		::System::Void set_WindGlobal(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_SET_WINDGLOBAL_OFFSET))(this, value);
		}

		::System::Boolean get_GravityGlobal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_GET_GRAVITYGLOBAL_OFFSET))(this);
		}

		::System::Void set_GravityGlobal(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_SET_GRAVITYGLOBAL_OFFSET))(this, value);
		}

		::System::Boolean get_MixGlobal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_GET_MIXGLOBAL_OFFSET))(this);
		}

		::System::Void set_MixGlobal(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_PHYSICSCONSTRAINTDATA_SET_MIXGLOBAL_OFFSET))(this, value);
		}
	};
}

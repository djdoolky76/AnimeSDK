#pragma once
#include "unitysdk/unitysdk.h"

namespace Spine { class Animation; }
namespace Spine { class BoneData; }
namespace Spine { class IConstraint; }
namespace Spine { class Skeleton; }
namespace Spine { class TransformConstraintData_FromProperty; }
namespace System { class String; }

#define SPINE_SLIDERDATA_CREATE_OFFSET UNITYSDK_OFFSET(0x21573430)
#define SPINE_SLIDERDATA_GET_ADDITIVE_OFFSET UNITYSDK_OFFSET(0x215734B0)
#define SPINE_SLIDERDATA_GET_ANIMATION_OFFSET UNITYSDK_OFFSET(0x21573490)
#define SPINE_SLIDERDATA_GET_BONE_OFFSET UNITYSDK_OFFSET(0x215734F0)
#define SPINE_SLIDERDATA_GET_LOCAL_OFFSET UNITYSDK_OFFSET(0x21573570)
#define SPINE_SLIDERDATA_GET_LOOP_OFFSET UNITYSDK_OFFSET(0x215734D0)
#define SPINE_SLIDERDATA_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x21573530)
#define SPINE_SLIDERDATA_GET_PROPERTY_OFFSET UNITYSDK_OFFSET(0x21573510)
#define SPINE_SLIDERDATA_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x21573550)
#define SPINE_SLIDERDATA_SET_ADDITIVE_OFFSET UNITYSDK_OFFSET(0x215734C0)
#define SPINE_SLIDERDATA_SET_ANIMATION_OFFSET UNITYSDK_OFFSET(0x215734A0)
#define SPINE_SLIDERDATA_SET_BONE_OFFSET UNITYSDK_OFFSET(0x21573500)
#define SPINE_SLIDERDATA_SET_LOCAL_OFFSET UNITYSDK_OFFSET(0x21573580)
#define SPINE_SLIDERDATA_SET_LOOP_OFFSET UNITYSDK_OFFSET(0x215734E0)
#define SPINE_SLIDERDATA_SET_OFFSET_OFFSET UNITYSDK_OFFSET(0x21573540)
#define SPINE_SLIDERDATA_SET_PROPERTY_OFFSET UNITYSDK_OFFSET(0x21573520)
#define SPINE_SLIDERDATA_SET_SCALE_OFFSET UNITYSDK_OFFSET(0x21573560)
#define SPINE_SLIDERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x21573380)

namespace Spine
{
	inline static constexpr unsigned int SliderData_TypeDefinitionIndex = 33975;

	class SliderData
	{
	public:
		::Spine::TransformConstraintData_FromProperty* property; // 0x28
		::Spine::BoneData* bone; // 0x30
		::Spine::Animation* animation; // 0x38
		::System::Single offset; // 0x40
		::System::Single scale; // 0x44
		::System::Boolean local; // 0x48
		::System::Boolean additive; // 0x49
		::System::Boolean loop; // 0x4A

		::System::Void _ctor(::System::String* name)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SLIDERDATA__CTOR_OFFSET))(this, name);
		}

		::Spine::IConstraint* Create(::Spine::Skeleton* skeleton)
		{
			return ((::Spine::IConstraint*(*)(::PVOID, ::Spine::Skeleton*))((::PBYTE)hIl2Cpp + SPINE_SLIDERDATA_CREATE_OFFSET))(this, skeleton);
		}

		::Spine::Animation* get_Animation()
		{
			return ((::Spine::Animation*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLIDERDATA_GET_ANIMATION_OFFSET))(this);
		}

		::System::Void set_Animation(::Spine::Animation* value)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Animation*))((::PBYTE)hIl2Cpp + SPINE_SLIDERDATA_SET_ANIMATION_OFFSET))(this, value);
		}

		::System::Boolean get_Additive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLIDERDATA_GET_ADDITIVE_OFFSET))(this);
		}

		::System::Void set_Additive(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_SLIDERDATA_SET_ADDITIVE_OFFSET))(this, value);
		}

		::System::Boolean get_Loop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLIDERDATA_GET_LOOP_OFFSET))(this);
		}

		::System::Void set_Loop(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_SLIDERDATA_SET_LOOP_OFFSET))(this, value);
		}

		::Spine::BoneData* get_Bone()
		{
			return ((::Spine::BoneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLIDERDATA_GET_BONE_OFFSET))(this);
		}

		::System::Void set_Bone(::Spine::BoneData* value)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::BoneData*))((::PBYTE)hIl2Cpp + SPINE_SLIDERDATA_SET_BONE_OFFSET))(this, value);
		}

		::Spine::TransformConstraintData_FromProperty* get_Property()
		{
			return ((::Spine::TransformConstraintData_FromProperty*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLIDERDATA_GET_PROPERTY_OFFSET))(this);
		}

		::System::Void set_Property(::Spine::TransformConstraintData_FromProperty* value)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TransformConstraintData_FromProperty*))((::PBYTE)hIl2Cpp + SPINE_SLIDERDATA_SET_PROPERTY_OFFSET))(this, value);
		}

		::System::Single get_Offset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLIDERDATA_GET_OFFSET_OFFSET))(this);
		}

		::System::Void set_Offset(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SLIDERDATA_SET_OFFSET_OFFSET))(this, value);
		}

		::System::Single get_Scale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLIDERDATA_GET_SCALE_OFFSET))(this);
		}

		::System::Void set_Scale(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SLIDERDATA_SET_SCALE_OFFSET))(this, value);
		}

		::System::Boolean get_Local()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SLIDERDATA_GET_LOCAL_OFFSET))(this);
		}

		::System::Void set_Local(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_SLIDERDATA_SET_LOCAL_OFFSET))(this, value);
		}
	};
}

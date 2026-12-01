#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define SPINE_TRANSFORMCONSTRAINTPOSE_GET_MIXROTATE_OFFSET UNITYSDK_OFFSET(0x20C5E800)
#define SPINE_TRANSFORMCONSTRAINTPOSE_GET_MIXSCALEX_OFFSET UNITYSDK_OFFSET(0x20C5E860)
#define SPINE_TRANSFORMCONSTRAINTPOSE_GET_MIXSCALEY_OFFSET UNITYSDK_OFFSET(0x20C5E880)
#define SPINE_TRANSFORMCONSTRAINTPOSE_GET_MIXSHEARY_OFFSET UNITYSDK_OFFSET(0x20C5E8A0)
#define SPINE_TRANSFORMCONSTRAINTPOSE_GET_MIXX_OFFSET UNITYSDK_OFFSET(0x20C5E820)
#define SPINE_TRANSFORMCONSTRAINTPOSE_GET_MIXY_OFFSET UNITYSDK_OFFSET(0x20C5E840)
#define SPINE_TRANSFORMCONSTRAINTPOSE_SET_MIXROTATE_OFFSET UNITYSDK_OFFSET(0x20C5E810)
#define SPINE_TRANSFORMCONSTRAINTPOSE_SET_MIXSCALEX_OFFSET UNITYSDK_OFFSET(0x20C5E870)
#define SPINE_TRANSFORMCONSTRAINTPOSE_SET_MIXSCALEY_OFFSET UNITYSDK_OFFSET(0x20C5E890)
#define SPINE_TRANSFORMCONSTRAINTPOSE_SET_MIXSHEARY_OFFSET UNITYSDK_OFFSET(0x20C5E8B0)
#define SPINE_TRANSFORMCONSTRAINTPOSE_SET_MIXX_OFFSET UNITYSDK_OFFSET(0x20C5E830)
#define SPINE_TRANSFORMCONSTRAINTPOSE_SET_MIXY_OFFSET UNITYSDK_OFFSET(0x20C5E850)
#define SPINE_TRANSFORMCONSTRAINTPOSE_SET_OFFSET UNITYSDK_OFFSET(0x20C5E7D0)
#define SPINE_TRANSFORMCONSTRAINTPOSE__CTOR_OFFSET UNITYSDK_OFFSET(0x20C5E8C0)

namespace Spine
{
	inline static constexpr unsigned int TransformConstraintPose_TypeDefinitionIndex = 33997;

	class TransformConstraintPose : public ::System::Object
	{
	public:
		::System::Single mixRotate; // 0x10
		::System::Single mixY; // 0x14
		::System::Single mixScaleY; // 0x18
		::System::Single mixScaleX; // 0x1C
		::System::Single mixX; // 0x20
		::System::Single mixShearY; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTPOSE__CTOR_OFFSET))(this);
		}

		::System::Void Set(::Spine::TransformConstraintPose* pose)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TransformConstraintPose*))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTPOSE_SET_OFFSET))(this, pose);
		}

		::System::Single get_MixRotate()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTPOSE_GET_MIXROTATE_OFFSET))(this);
		}

		::System::Void set_MixRotate(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTPOSE_SET_MIXROTATE_OFFSET))(this, value);
		}

		::System::Single get_MixX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTPOSE_GET_MIXX_OFFSET))(this);
		}

		::System::Void set_MixX(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTPOSE_SET_MIXX_OFFSET))(this, value);
		}

		::System::Single get_MixY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTPOSE_GET_MIXY_OFFSET))(this);
		}

		::System::Void set_MixY(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTPOSE_SET_MIXY_OFFSET))(this, value);
		}

		::System::Single get_MixScaleX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTPOSE_GET_MIXSCALEX_OFFSET))(this);
		}

		::System::Void set_MixScaleX(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTPOSE_SET_MIXSCALEX_OFFSET))(this, value);
		}

		::System::Single get_MixScaleY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTPOSE_GET_MIXSCALEY_OFFSET))(this);
		}

		::System::Void set_MixScaleY(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTPOSE_SET_MIXSCALEY_OFFSET))(this, value);
		}

		::System::Single get_MixShearY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTPOSE_GET_MIXSHEARY_OFFSET))(this);
		}

		::System::Void set_MixShearY(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTPOSE_SET_MIXSHEARY_OFFSET))(this, value);
		}
	};
}

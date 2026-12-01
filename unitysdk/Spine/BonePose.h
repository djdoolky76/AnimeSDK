#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Inherit.h"
#include "unitysdk/Spine/Physics.h"
#include "unitysdk/System/Object.h"

namespace Spine { class Bone; }
namespace Spine { class Skeleton; }
namespace System { class String; }

#define SPINE_BONEPOSE_GET_A_OFFSET UNITYSDK_OFFSET(0x211A18A0)
#define SPINE_BONEPOSE_GET_B_OFFSET UNITYSDK_OFFSET(0x211A18C0)
#define SPINE_BONEPOSE_GET_C_OFFSET UNITYSDK_OFFSET(0x211A18E0)
#define SPINE_BONEPOSE_GET_D_OFFSET UNITYSDK_OFFSET(0x211A1900)
#define SPINE_BONEPOSE_GET_INHERIT_OFFSET UNITYSDK_OFFSET(0x211A0370)
#define SPINE_BONEPOSE_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x211A02B0)
#define SPINE_BONEPOSE_GET_SCALEX_OFFSET UNITYSDK_OFFSET(0x211A02D0)
#define SPINE_BONEPOSE_GET_SCALEY_OFFSET UNITYSDK_OFFSET(0x211A02F0)
#define SPINE_BONEPOSE_GET_SHEARX_OFFSET UNITYSDK_OFFSET(0x211A0330)
#define SPINE_BONEPOSE_GET_SHEARY_OFFSET UNITYSDK_OFFSET(0x211A0350)
#define SPINE_BONEPOSE_GET_WORLDROTATIONX_OFFSET UNITYSDK_OFFSET(0x211A1960)
#define SPINE_BONEPOSE_GET_WORLDROTATIONY_OFFSET UNITYSDK_OFFSET(0x211A19E0)
#define SPINE_BONEPOSE_GET_WORLDSCALEX_OFFSET UNITYSDK_OFFSET(0x211A1A60)
#define SPINE_BONEPOSE_GET_WORLDSCALEY_OFFSET UNITYSDK_OFFSET(0x211A1A80)
#define SPINE_BONEPOSE_GET_WORLDX_OFFSET UNITYSDK_OFFSET(0x211A1920)
#define SPINE_BONEPOSE_GET_WORLDY_OFFSET UNITYSDK_OFFSET(0x211A1940)
#define SPINE_BONEPOSE_GET_X_OFFSET UNITYSDK_OFFSET(0x211A0260)
#define SPINE_BONEPOSE_GET_Y_OFFSET UNITYSDK_OFFSET(0x211A0280)
#define SPINE_BONEPOSE_LOCALTOWORLDROTATION_OFFSET UNITYSDK_OFFSET(0x211A1DD0)
#define SPINE_BONEPOSE_LOCALTOWORLD_OFFSET UNITYSDK_OFFSET(0x211A1B30)
#define SPINE_BONEPOSE_MODIFYLOCAL_OFFSET UNITYSDK_OFFSET(0x211A1740)
#define SPINE_BONEPOSE_MODIFYWORLD_OFFSET UNITYSDK_OFFSET(0x211A1870)
#define SPINE_BONEPOSE_PARENTTOWORLD_OFFSET UNITYSDK_OFFSET(0x211A1C20)
#define SPINE_BONEPOSE_RESETWORLD_OFFSET UNITYSDK_OFFSET(0x211A1790)
#define SPINE_BONEPOSE_ROTATEWORLD_OFFSET UNITYSDK_OFFSET(0x211A1F00)
#define SPINE_BONEPOSE_SETPOSITION_OFFSET UNITYSDK_OFFSET(0x211A02A0)
#define SPINE_BONEPOSE_SETSCALE_1_OFFSET UNITYSDK_OFFSET(0x211A0320)
#define SPINE_BONEPOSE_SETSCALE_OFFSET UNITYSDK_OFFSET(0x211A0310)
#define SPINE_BONEPOSE_SET_1_OFFSET UNITYSDK_OFFSET(0x211A1500)
#define SPINE_BONEPOSE_SET_2_OFFSET UNITYSDK_OFFSET(0x211A1220)
#define SPINE_BONEPOSE_SET_A_OFFSET UNITYSDK_OFFSET(0x211A18B0)
#define SPINE_BONEPOSE_SET_B_OFFSET UNITYSDK_OFFSET(0x211A18D0)
#define SPINE_BONEPOSE_SET_C_OFFSET UNITYSDK_OFFSET(0x211A18F0)
#define SPINE_BONEPOSE_SET_D_OFFSET UNITYSDK_OFFSET(0x211A1910)
#define SPINE_BONEPOSE_SET_INHERIT_OFFSET UNITYSDK_OFFSET(0x211A0380)
#define SPINE_BONEPOSE_SET_OFFSET UNITYSDK_OFFSET(0x211A01B0)
#define SPINE_BONEPOSE_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x211A02C0)
#define SPINE_BONEPOSE_SET_SCALEX_OFFSET UNITYSDK_OFFSET(0x211A02E0)
#define SPINE_BONEPOSE_SET_SCALEY_OFFSET UNITYSDK_OFFSET(0x211A0300)
#define SPINE_BONEPOSE_SET_SHEARX_OFFSET UNITYSDK_OFFSET(0x211A0340)
#define SPINE_BONEPOSE_SET_SHEARY_OFFSET UNITYSDK_OFFSET(0x211A0360)
#define SPINE_BONEPOSE_SET_WORLDX_OFFSET UNITYSDK_OFFSET(0x211A1930)
#define SPINE_BONEPOSE_SET_WORLDY_OFFSET UNITYSDK_OFFSET(0x211A1950)
#define SPINE_BONEPOSE_SET_X_OFFSET UNITYSDK_OFFSET(0x211A0270)
#define SPINE_BONEPOSE_SET_Y_OFFSET UNITYSDK_OFFSET(0x211A0290)
#define SPINE_BONEPOSE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x211A1FB0)
#define SPINE_BONEPOSE_UPDATELOCALTRANSFORM_OFFSET UNITYSDK_OFFSET(0x211A0C30)
#define SPINE_BONEPOSE_UPDATEWORLDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x211A03C0)
#define SPINE_BONEPOSE_UPDATE_OFFSET UNITYSDK_OFFSET(0x211A0390)
#define SPINE_BONEPOSE_VALIDATELOCALTRANSFORM_OFFSET UNITYSDK_OFFSET(0x211A1710)
#define SPINE_BONEPOSE_WORLDTOLOCALROTATION_OFFSET UNITYSDK_OFFSET(0x211A1CA0)
#define SPINE_BONEPOSE_WORLDTOLOCAL_OFFSET UNITYSDK_OFFSET(0x211A1AA0)
#define SPINE_BONEPOSE_WORLDTOPARENT_OFFSET UNITYSDK_OFFSET(0x211A1B70)
#define SPINE_BONEPOSE__CTOR_OFFSET UNITYSDK_OFFSET(0x211A1FE0)

namespace Spine
{
	inline static constexpr unsigned int BonePose_TypeDefinitionIndex = 33892;

	class BonePose : public ::System::Object
	{
	public:
		::Spine::Bone* bone; // 0x10
		::System::Single worldX; // 0x18
		::System::Single c; // 0x1C
		::System::Single rotation; // 0x20
		::System::Single shearX; // 0x24
		::System::Single x; // 0x28
		::Spine::Inherit inherit; // 0x2C
		::System::Single d; // 0x30
		::System::Single worldY; // 0x34
		::System::Single scaleX; // 0x38
		::System::Single b; // 0x3C
		::System::Single scaleY; // 0x40
		::System::Int32 local; // 0x44
		::System::Single a; // 0x48
		::System::Single shearY; // 0x4C
		::System::Int32 world; // 0x50
		::System::Single y; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE__CTOR_OFFSET))(this);
		}

		::System::Void Set(::Spine::BonePose* pose)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::BonePose*))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_SET_OFFSET))(this, pose);
		}

		::System::Single get_X()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_GET_X_OFFSET))(this);
		}

		::System::Void set_X(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_SET_X_OFFSET))(this, value);
		}

		::System::Single get_Y()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_GET_Y_OFFSET))(this);
		}

		::System::Void set_Y(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_SET_Y_OFFSET))(this, value);
		}

		::System::Void SetPosition(::System::Single x, ::System::Single y)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_SETPOSITION_OFFSET))(this, x, y);
		}

		::System::Single get_Rotation()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_GET_ROTATION_OFFSET))(this);
		}

		::System::Void set_Rotation(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_SET_ROTATION_OFFSET))(this, value);
		}

		::System::Single get_ScaleX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_GET_SCALEX_OFFSET))(this);
		}

		::System::Void set_ScaleX(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_SET_SCALEX_OFFSET))(this, value);
		}

		::System::Single get_ScaleY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_GET_SCALEY_OFFSET))(this);
		}

		::System::Void set_ScaleY(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_SET_SCALEY_OFFSET))(this, value);
		}

		::System::Void SetScale(::System::Single scaleX, ::System::Single scaleY)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_SETSCALE_OFFSET))(this, scaleX, scaleY);
		}

		::System::Void SetScale_1(::System::Single scale)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_SETSCALE_1_OFFSET))(this, scale);
		}

		::System::Single get_ShearX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_GET_SHEARX_OFFSET))(this);
		}

		::System::Void set_ShearX(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_SET_SHEARX_OFFSET))(this, value);
		}

		::System::Single get_ShearY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_GET_SHEARY_OFFSET))(this);
		}

		::System::Void set_ShearY(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_SET_SHEARY_OFFSET))(this, value);
		}

		::Spine::Inherit get_Inherit()
		{
			return ((::Spine::Inherit(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_GET_INHERIT_OFFSET))(this);
		}

		::System::Void set_Inherit(::Spine::Inherit value)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Inherit))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_SET_INHERIT_OFFSET))(this, value);
		}

		::System::Void Update(::Spine::Skeleton* skeleton, ::Spine::Physics physics)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton*, ::Spine::Physics))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_UPDATE_OFFSET))(this, skeleton, physics);
		}

		::System::Void UpdateWorldTransform(::Spine::Skeleton* skeleton)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton*))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_UPDATEWORLDTRANSFORM_OFFSET))(this, skeleton);
		}

		::System::Void UpdateLocalTransform(::Spine::Skeleton* skeleton)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton*))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_UPDATELOCALTRANSFORM_OFFSET))(this, skeleton);
		}

		::System::Void Set_1(::System::Single ra, ::System::Single rb, ::System::Single rc, ::System::Single rd)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_SET_1_OFFSET))(this, ra, rb, rc, rd);
		}

		::System::Void Set_2(::System::Single ra, ::System::Single rb, ::System::Single rc, ::System::Single rd, ::System::Single ro)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_SET_2_OFFSET))(this, ra, rb, rc, rd, ro);
		}

		::System::Void ValidateLocalTransform(::Spine::Skeleton* skeleton)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton*))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_VALIDATELOCALTRANSFORM_OFFSET))(this, skeleton);
		}

		::System::Void ModifyLocal(::Spine::Skeleton* skeleton)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton*))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_MODIFYLOCAL_OFFSET))(this, skeleton);
		}

		::System::Void ModifyWorld(::Spine::Skeleton* skeleton)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton*))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_MODIFYWORLD_OFFSET))(this, skeleton);
		}

		::System::Void ResetWorld(::Spine::Skeleton* skeleton, ::System::Int32 update)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton*, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_RESETWORLD_OFFSET))(this, skeleton, update);
		}

		::System::Single get_A()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_GET_A_OFFSET))(this);
		}

		::System::Void set_A(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_SET_A_OFFSET))(this, value);
		}

		::System::Single get_B()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_GET_B_OFFSET))(this);
		}

		::System::Void set_B(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_SET_B_OFFSET))(this, value);
		}

		::System::Single get_C()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_GET_C_OFFSET))(this);
		}

		::System::Void set_C(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_SET_C_OFFSET))(this, value);
		}

		::System::Single get_D()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_GET_D_OFFSET))(this);
		}

		::System::Void set_D(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_SET_D_OFFSET))(this, value);
		}

		::System::Single get_WorldX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_GET_WORLDX_OFFSET))(this);
		}

		::System::Void set_WorldX(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_SET_WORLDX_OFFSET))(this, value);
		}

		::System::Single get_WorldY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_GET_WORLDY_OFFSET))(this);
		}

		::System::Void set_WorldY(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_SET_WORLDY_OFFSET))(this, value);
		}

		::System::Single get_WorldRotationX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_GET_WORLDROTATIONX_OFFSET))(this);
		}

		::System::Single get_WorldRotationY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_GET_WORLDROTATIONY_OFFSET))(this);
		}

		::System::Single get_WorldScaleX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_GET_WORLDSCALEX_OFFSET))(this);
		}

		::System::Single get_WorldScaleY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_GET_WORLDSCALEY_OFFSET))(this);
		}

		::System::Void WorldToLocal(::System::Single worldX, ::System::Single worldY, ::System::Single& localX, ::System::Single& localY)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_WORLDTOLOCAL_OFFSET))(this, worldX, worldY, localX, localY);
		}

		::System::Void LocalToWorld(::System::Single localX, ::System::Single localY, ::System::Single& worldX, ::System::Single& worldY)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_LOCALTOWORLD_OFFSET))(this, localX, localY, worldX, worldY);
		}

		::System::Void WorldToParent(::System::Single worldX, ::System::Single worldY, ::System::Single& parentX, ::System::Single& parentY)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_WORLDTOPARENT_OFFSET))(this, worldX, worldY, parentX, parentY);
		}

		::System::Void ParentToWorld(::System::Single parentX, ::System::Single parentY, ::System::Single& worldX, ::System::Single& worldY)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_PARENTTOWORLD_OFFSET))(this, parentX, parentY, worldX, worldY);
		}

		::System::Single WorldToLocalRotation(::System::Single worldRotation)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_WORLDTOLOCALROTATION_OFFSET))(this, worldRotation);
		}

		::System::Single LocalToWorldRotation(::System::Single localRotation)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_LOCALTOWORLDROTATION_OFFSET))(this, localRotation);
		}

		::System::Void RotateWorld(::System::Single degrees)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_ROTATEWORLD_OFFSET))(this, degrees);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONEPOSE_TOSTRING_OFFSET))(this);
		}
	};
}

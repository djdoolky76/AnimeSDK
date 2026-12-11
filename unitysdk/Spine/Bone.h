#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Inherit.h"
#include "unitysdk/Spine/Skeleton_Physics.h"
#include "unitysdk/System/Object.h"

namespace Spine { class BoneData; }
namespace Spine { class Skeleton; }
namespace Spine { template <typename T> class ExposedList_1; }
namespace System { class String; }

#define SPINE_BONE_GET_ACTIVE_OFFSET UNITYSDK_OFFSET(0x14506230)
#define SPINE_BONE_GET_APPLIEDROTATION_OFFSET UNITYSDK_OFFSET(0x14506330)
#define SPINE_BONE_GET_ASCALEX_OFFSET UNITYSDK_OFFSET(0x14506280)
#define SPINE_BONE_GET_ASCALEY_OFFSET UNITYSDK_OFFSET(0x14506240)
#define SPINE_BONE_GET_AX_OFFSET UNITYSDK_OFFSET(0x14506070)
#define SPINE_BONE_GET_AY_OFFSET UNITYSDK_OFFSET(0x14506090)
#define SPINE_BONE_GET_A_OFFSET UNITYSDK_OFFSET(0x145060A0)
#define SPINE_BONE_GET_B_OFFSET UNITYSDK_OFFSET(0x14506270)
#define SPINE_BONE_GET_CHILDREN_OFFSET UNITYSDK_OFFSET(0x14506300)
#define SPINE_BONE_GET_C_OFFSET UNITYSDK_OFFSET(0x14506160)
#define SPINE_BONE_GET_DATA_OFFSET UNITYSDK_OFFSET(0x14506210)
#define SPINE_BONE_GET_D_OFFSET UNITYSDK_OFFSET(0x14506220)
#define SPINE_BONE_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x145060C0)
#define SPINE_BONE_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x14506080)
#define SPINE_BONE_GET_SCALEX_OFFSET UNITYSDK_OFFSET(0x14506250)
#define SPINE_BONE_GET_SCALEY_OFFSET UNITYSDK_OFFSET(0x145061E0)
#define SPINE_BONE_GET_SKELETON_OFFSET UNITYSDK_OFFSET(0x145062B0)
#define SPINE_BONE_GET_WORLDROTATIONX_OFFSET UNITYSDK_OFFSET(0x145060E0)
#define SPINE_BONE_GET_WORLDSCALEX_OFFSET UNITYSDK_OFFSET(0x144E19E0)
#define SPINE_BONE_GET_WORLDSCALEY_OFFSET UNITYSDK_OFFSET(0x145062C0)
#define SPINE_BONE_GET_WORLDX_OFFSET UNITYSDK_OFFSET(0x145062F0)
#define SPINE_BONE_GET_WORLDY_OFFSET UNITYSDK_OFFSET(0x14506260)
#define SPINE_BONE_GET_X_OFFSET UNITYSDK_OFFSET(0x145060D0)
#define SPINE_BONE_GET_Y_OFFSET UNITYSDK_OFFSET(0x14506310)
#define SPINE_BONE_LOCALTOWORLD_OFFSET UNITYSDK_OFFSET(0x144C4960)
#define SPINE_BONE_SETTOSETUPPOSE_OFFSET UNITYSDK_OFFSET(0x144D3420)
#define SPINE_BONE_SET_APPLIEDROTATION_OFFSET UNITYSDK_OFFSET(0x145060B0)
#define SPINE_BONE_SET_AX_OFFSET UNITYSDK_OFFSET(0x14506350)
#define SPINE_BONE_SET_AY_OFFSET UNITYSDK_OFFSET(0x14506200)
#define SPINE_BONE_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x145061F0)
#define SPINE_BONE_SET_SCALEX_OFFSET UNITYSDK_OFFSET(0x145062E0)
#define SPINE_BONE_SET_SCALEY_OFFSET UNITYSDK_OFFSET(0x14506320)
#define SPINE_BONE_SET_X_OFFSET UNITYSDK_OFFSET(0x145061D0)
#define SPINE_BONE_SET_Y_OFFSET UNITYSDK_OFFSET(0x14506340)
#define SPINE_BONE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14506290)
#define SPINE_BONE_UPDATEAPPLIEDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x144C49A0)
#define SPINE_BONE_UPDATEWORLDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x144C2F70)
#define SPINE_BONE_UPDATE_OFFSET UNITYSDK_OFFSET(0x14506170)
#define SPINE_BONE__CTOR_OFFSET UNITYSDK_OFFSET(0x144D4500)

namespace Spine
{
	inline static constexpr unsigned int Bone_TypeDefinitionIndex = 58628;

	class Bone : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_yDown()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(Bone_TypeDefinitionIndex)->GetStaticField(0xD418, 1);
		}
		::Spine::ExposedList_1<::Spine::Bone*>* children; // 0x10
		::Spine::Skeleton* skeleton; // 0x18
		::Spine::BoneData* data; // 0x20
		::Spine::Bone* parent; // 0x28
		::System::Single worldY; // 0x30
		::System::Single rotation; // 0x34
		::System::Single a; // 0x38
		::System::Single arotation; // 0x3C
		::System::Single ascaleX; // 0x40
		::System::Single x; // 0x44
		::System::Single d; // 0x48
		::System::Single scaleX; // 0x4C
		::System::Single c; // 0x50
		::System::Single ascaleY; // 0x54
		::Spine::Inherit inherit; // 0x58
		::System::Single b; // 0x5C
		::System::Single shearY; // 0x60
		::System::Single worldX; // 0x64
		::System::Single ay; // 0x68
		::System::Single ashearY; // 0x6C
		::System::Boolean sorted; // 0x70
		::System::Boolean active; // 0x71
		::System::Byte _padding0[0x2];
		::System::Single ashearX; // 0x74
		::System::Single y; // 0x78
		::System::Single scaleY; // 0x7C
		::System::Single ax; // 0x80
		::System::Single shearX; // 0x84

		::System::Void _ctor(::Spine::BoneData* AB86B43DFE29D347, ::Spine::Skeleton* FFC60BB38CFB86EF, ::Spine::Bone* EF161BAA3C9EB0E2)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::BoneData*, ::Spine::Skeleton*, ::Spine::Bone*))((::PBYTE)hIl2Cpp + SPINE_BONE__CTOR_OFFSET))(this, AB86B43DFE29D347, FFC60BB38CFB86EF, EF161BAA3C9EB0E2);
		}

		::System::Void SetToSetupPose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_SETTOSETUPPOSE_OFFSET))(this);
		}

		::System::Single get_AX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_AX_OFFSET))(this);
		}

		::System::Single get_Rotation()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_ROTATION_OFFSET))(this);
		}

		::System::Single get_AY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_AY_OFFSET))(this);
		}

		::System::Single get_A()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_A_OFFSET))(this);
		}

		::System::Void set_AppliedRotation(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONE_SET_APPLIEDROTATION_OFFSET))(this, E195662459BB85EA);
		}

		::Spine::Bone* get_Parent()
		{
			return ((::Spine::Bone*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_PARENT_OFFSET))(this);
		}

		::System::Single get_X()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_X_OFFSET))(this);
		}

		::System::Single get_WorldRotationX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_WORLDROTATIONX_OFFSET))(this);
		}

		::System::Single get_C()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_C_OFFSET))(this);
		}

		::System::Void Update(::Spine::Skeleton_Physics A4BAF1569EBEC993)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton_Physics))((::PBYTE)hIl2Cpp + SPINE_BONE_UPDATE_OFFSET))(this, A4BAF1569EBEC993);
		}

		::System::Void set_X(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONE_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_ScaleY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_SCALEY_OFFSET))(this);
		}

		::System::Void LocalToWorld(::System::Single AB29D49FBD8F3EC4, ::System::Single B3F66AE111204F0E, ::System::Single& F359D850B8E472D8, ::System::Single& E028DBC66E287882)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single&, ::System::Single&))((::PBYTE)hIl2Cpp + SPINE_BONE_LOCALTOWORLD_OFFSET))(this, AB29D49FBD8F3EC4, B3F66AE111204F0E, F359D850B8E472D8, E028DBC66E287882);
		}

		::System::Void set_Rotation(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONE_SET_ROTATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateAppliedTransform()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_UPDATEAPPLIEDTRANSFORM_OFFSET))(this);
		}

		::System::Void set_AY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONE_SET_AY_OFFSET))(this, E195662459BB85EA);
		}

		::Spine::BoneData* get_Data()
		{
			return ((::Spine::BoneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_DATA_OFFSET))(this);
		}

		::System::Single get_D()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_D_OFFSET))(this);
		}

		::System::Boolean get_Active()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_ACTIVE_OFFSET))(this);
		}

		::System::Single get_AScaleY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_ASCALEY_OFFSET))(this);
		}

		::System::Single get_ScaleX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_SCALEX_OFFSET))(this);
		}

		::System::Single get_WorldY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_WORLDY_OFFSET))(this);
		}

		::System::Single get_B()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_B_OFFSET))(this);
		}

		::System::Single get_AScaleX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_ASCALEX_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_TOSTRING_OFFSET))(this);
		}

		::Spine::Skeleton* get_Skeleton()
		{
			return ((::Spine::Skeleton*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_SKELETON_OFFSET))(this);
		}

		::System::Single get_WorldScaleY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_WORLDSCALEY_OFFSET))(this);
		}

		::System::Void set_ScaleX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONE_SET_SCALEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_WorldX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_WORLDX_OFFSET))(this);
		}

		::Spine::ExposedList_1<::Spine::Bone*>* get_Children()
		{
			return ((::Spine::ExposedList_1<::Spine::Bone*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_CHILDREN_OFFSET))(this);
		}

		::System::Single get_Y()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_Y_OFFSET))(this);
		}

		::System::Void set_ScaleY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONE_SET_SCALEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateWorldTransform(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4, ::System::Single B2FCE2F5AE4B192B, ::System::Single AB03A75C4B18763A, ::System::Single A530BB9FF5055044, ::System::Single E6FCBDB22231B039, ::System::Single E70B6B36B3C49497)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONE_UPDATEWORLDTRANSFORM_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, B2FCE2F5AE4B192B, AB03A75C4B18763A, A530BB9FF5055044, E6FCBDB22231B039, E70B6B36B3C49497);
		}

		::System::Single get_AppliedRotation()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_APPLIEDROTATION_OFFSET))(this);
		}

		::System::Single get_WorldScaleX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_BONE_GET_WORLDSCALEX_OFFSET))(this);
		}

		::System::Void set_Y(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONE_SET_Y_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_BONE_SET_AX_OFFSET))(this, E195662459BB85EA);
		}
	};
}

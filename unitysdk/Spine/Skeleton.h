#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Skeleton_Physics.h"
#include "unitysdk/System/Object.h"

namespace Spine { class Attachment; }
namespace Spine { class Bone; }
namespace Spine { class IUpdatable; }
namespace Spine { class IkConstraint; }
namespace Spine { class PathConstraint; }
namespace Spine { class PhysicsConstraint; }
namespace Spine { class SkeletonData; }
namespace Spine { class Skin; }
namespace Spine { class Slot; }
namespace Spine { class TransformConstraint; }
namespace Spine { template <typename T> class ExposedList_1; }
namespace System { class String; }

#define SPINE_SKELETON_FINDBONE_OFFSET UNITYSDK_OFFSET(0x144D3040)
#define SPINE_SKELETON_FINDSLOT_OFFSET UNITYSDK_OFFSET(0x144D38C0)
#define SPINE_SKELETON_GETATTACHMENT_OFFSET UNITYSDK_OFFSET(0x144C66A0)
#define SPINE_SKELETON_GET_A_OFFSET UNITYSDK_OFFSET(0x144D3000)
#define SPINE_SKELETON_GET_BONES_OFFSET UNITYSDK_OFFSET(0x144D35A0)
#define SPINE_SKELETON_GET_B_OFFSET UNITYSDK_OFFSET(0x144D3020)
#define SPINE_SKELETON_GET_DATA_OFFSET UNITYSDK_OFFSET(0x144D2380)
#define SPINE_SKELETON_GET_DRAWORDER_OFFSET UNITYSDK_OFFSET(0x144D29D0)
#define SPINE_SKELETON_GET_G_OFFSET UNITYSDK_OFFSET(0x144D3410)
#define SPINE_SKELETON_GET_IKCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x144D29C0)
#define SPINE_SKELETON_GET_ROOTBONE_OFFSET UNITYSDK_OFFSET(0x144D0F70)
#define SPINE_SKELETON_GET_R_OFFSET UNITYSDK_OFFSET(0x144D3A40)
#define SPINE_SKELETON_GET_SCALEX_OFFSET UNITYSDK_OFFSET(0x144D2BB0)
#define SPINE_SKELETON_GET_SCALEY_OFFSET UNITYSDK_OFFSET(0x144D50D0)
#define SPINE_SKELETON_GET_SKIN_OFFSET UNITYSDK_OFFSET(0x144D2FF0)
#define SPINE_SKELETON_GET_SLOTS_OFFSET UNITYSDK_OFFSET(0x144D29B0)
#define SPINE_SKELETON_GET_TRANSFORMCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x144D2BD0)
#define SPINE_SKELETON_PHYSICSROTATE_OFFSET UNITYSDK_OFFSET(0x144D35B0)
#define SPINE_SKELETON_PHYSICSTRANSLATE_OFFSET UNITYSDK_OFFSET(0x144D1050)
#define SPINE_SKELETON_SETBONESTOSETUPPOSE_OFFSET UNITYSDK_OFFSET(0x144D1150)
#define SPINE_SKELETON_SETSKIN_1_OFFSET UNITYSDK_OFFSET(0x144D2E40)
#define SPINE_SKELETON_SETSKIN_OFFSET UNITYSDK_OFFSET(0x144D2BE0)
#define SPINE_SKELETON_SETSLOTSTOSETUPPOSE_OFFSET UNITYSDK_OFFSET(0x144D1520)
#define SPINE_SKELETON_SETTOSETUPPOSE_OFFSET UNITYSDK_OFFSET(0x144D1130)
#define SPINE_SKELETON_SET_A_OFFSET UNITYSDK_OFFSET(0x144D3010)
#define SPINE_SKELETON_SET_B_OFFSET UNITYSDK_OFFSET(0x144D38B0)
#define SPINE_SKELETON_SET_G_OFFSET UNITYSDK_OFFSET(0x144D50F0)
#define SPINE_SKELETON_SET_R_OFFSET UNITYSDK_OFFSET(0x144D3030)
#define SPINE_SKELETON_SET_SCALEX_OFFSET UNITYSDK_OFFSET(0x144D2470)
#define SPINE_SKELETON_SET_SCALEY_OFFSET UNITYSDK_OFFSET(0x144D2BC0)
#define SPINE_SKELETON_SORTBONE_OFFSET UNITYSDK_OFFSET(0x144D22F0)
#define SPINE_SKELETON_SORTIKCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x144D1A20)
#define SPINE_SKELETON_SORTPATHCONSTRAINTATTACHMENT_1_OFFSET UNITYSDK_OFFSET(0x144D2820)
#define SPINE_SKELETON_SORTPATHCONSTRAINTATTACHMENT_OFFSET UNITYSDK_OFFSET(0x144D2480)
#define SPINE_SKELETON_SORTPATHCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x144D1F00)
#define SPINE_SKELETON_SORTPHYSICSCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x144D21B0)
#define SPINE_SKELETON_SORTRESET_OFFSET UNITYSDK_OFFSET(0x144D2390)
#define SPINE_SKELETON_SORTTRANSFORMCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x144D1C70)
#define SPINE_SKELETON_TOSTRING_OFFSET UNITYSDK_OFFSET(0x144D3890)
#define SPINE_SKELETON_UPDATECACHE_OFFSET UNITYSDK_OFFSET(0x144D15B0)
#define SPINE_SKELETON_UPDATEWORLDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x144D29E0)
#define SPINE_SKELETON_UPDATE_OFFSET UNITYSDK_OFFSET(0x144D3590)
#define SPINE_SKELETON__CCTOR_OFFSET UNITYSDK_OFFSET(0x144D3820)
#define SPINE_SKELETON__CTOR_OFFSET UNITYSDK_OFFSET(0x144D3A50)

namespace Spine
{
	inline static constexpr unsigned int Skeleton_TypeDefinitionIndex = 58562;

	class Skeleton : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_quadTriangles()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(Skeleton_TypeDefinitionIndex)->GetStaticField(0x2CF98, 2);
		}
		::Spine::ExposedList_1<::Spine::IUpdatable*>* updateCache; // 0x10
		::Spine::ExposedList_1<::Spine::Bone*>* bones; // 0x18
		::Spine::Skin* skin; // 0x20
		::Spine::ExposedList_1<::Spine::TransformConstraint*>* transformConstraints; // 0x28
		::Spine::SkeletonData* data; // 0x30
		::Spine::ExposedList_1<::Spine::PhysicsConstraint*>* physicsConstraints; // 0x38
		::Spine::ExposedList_1<::Spine::PathConstraint*>* pathConstraints; // 0x40
		::Spine::ExposedList_1<::Spine::Slot*>* slots; // 0x48
		::Spine::ExposedList_1<::Spine::Slot*>* drawOrder; // 0x50
		::Spine::ExposedList_1<::Spine::IkConstraint*>* ikConstraints; // 0x58
		::System::Single b; // 0x60
		::System::Single time; // 0x64
		::System::Single scaleY; // 0x68
		::System::Single a; // 0x6C
		::System::Single x; // 0x70
		::System::Single r; // 0x74
		::System::Single y; // 0x78
		::System::Single g; // 0x7C
		::System::Single scaleX; // 0x80

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SPINE_SKELETON__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Spine::SkeletonData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::SkeletonData*))((::PBYTE)hIl2Cpp + SPINE_SKELETON__CTOR_OFFSET))(this, AB86B43DFE29D347);
		}

		::Spine::Bone* get_RootBone()
		{
			return ((::Spine::Bone*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_ROOTBONE_OFFSET))(this);
		}

		::Spine::Attachment* GetAttachment(::System::Int32 ECA37EE6E340211F, ::System::String* E135CA0C3301D61C)
		{
			return ((::Spine::Attachment*(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GETATTACHMENT_OFFSET))(this, ECA37EE6E340211F, E135CA0C3301D61C);
		}

		::System::Void PhysicsTranslate(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_PHYSICSTRANSLATE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Void SetToSetupPose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SETTOSETUPPOSE_OFFSET))(this);
		}

		::System::Void UpdateCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_UPDATECACHE_OFFSET))(this);
		}

		::Spine::SkeletonData* get_Data()
		{
			return ((::Spine::SkeletonData*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_DATA_OFFSET))(this);
		}

		::System::Void SortIkConstraint(::Spine::IkConstraint* E3830BF6EA24FEBB)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::IkConstraint*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SORTIKCONSTRAINT_OFFSET))(this, E3830BF6EA24FEBB);
		}

		::System::Void set_ScaleX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SET_SCALEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void SortReset(::Spine::ExposedList_1<::Spine::Bone*>* FB984CBD83D30035)
		{
			return ((::System::Void(*)(::Spine::ExposedList_1<::Spine::Bone*>*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SORTRESET_OFFSET))(FB984CBD83D30035);
		}

		::System::Void SortPathConstraintAttachment(::Spine::Skin* E442FB8BC4B676FD, ::System::Int32 ECA37EE6E340211F, ::Spine::Bone* BBD932A5ABDB297D)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skin*, ::System::Int32, ::Spine::Bone*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SORTPATHCONSTRAINTATTACHMENT_OFFSET))(this, E442FB8BC4B676FD, ECA37EE6E340211F, BBD932A5ABDB297D);
		}

		::Spine::ExposedList_1<::Spine::Slot*>* get_Slots()
		{
			return ((::Spine::ExposedList_1<::Spine::Slot*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_SLOTS_OFFSET))(this);
		}

		::Spine::ExposedList_1<::Spine::IkConstraint*>* get_IkConstraints()
		{
			return ((::Spine::ExposedList_1<::Spine::IkConstraint*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_IKCONSTRAINTS_OFFSET))(this);
		}

		::System::Void SortPathConstraintAttachment_1(::Spine::Attachment* B49FE235B29C98C6, ::Spine::Bone* BBD932A5ABDB297D)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Attachment*, ::Spine::Bone*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SORTPATHCONSTRAINTATTACHMENT_1_OFFSET))(this, B49FE235B29C98C6, BBD932A5ABDB297D);
		}

		::Spine::ExposedList_1<::Spine::Slot*>* get_DrawOrder()
		{
			return ((::Spine::ExposedList_1<::Spine::Slot*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_DRAWORDER_OFFSET))(this);
		}

		::System::Void UpdateWorldTransform(::Spine::Skeleton_Physics A4BAF1569EBEC993)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton_Physics))((::PBYTE)hIl2Cpp + SPINE_SKELETON_UPDATEWORLDTRANSFORM_OFFSET))(this, A4BAF1569EBEC993);
		}

		::System::Void SortPhysicsConstraint(::Spine::PhysicsConstraint* E3830BF6EA24FEBB)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::PhysicsConstraint*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SORTPHYSICSCONSTRAINT_OFFSET))(this, E3830BF6EA24FEBB);
		}

		::System::Single get_ScaleX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_SCALEX_OFFSET))(this);
		}

		::System::Void set_ScaleY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SET_SCALEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SortPathConstraint(::Spine::PathConstraint* E3830BF6EA24FEBB)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::PathConstraint*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SORTPATHCONSTRAINT_OFFSET))(this, E3830BF6EA24FEBB);
		}

		::Spine::ExposedList_1<::Spine::TransformConstraint*>* get_TransformConstraints()
		{
			return ((::Spine::ExposedList_1<::Spine::TransformConstraint*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_TRANSFORMCONSTRAINTS_OFFSET))(this);
		}

		::System::Void SetSkin(::System::String* BD01FB90BF4E236E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SETSKIN_OFFSET))(this, BD01FB90BF4E236E);
		}

		::Spine::Skin* get_Skin()
		{
			return ((::Spine::Skin*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_SKIN_OFFSET))(this);
		}

		::System::Single get_A()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_A_OFFSET))(this);
		}

		::System::Void set_A(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SET_A_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_B()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_B_OFFSET))(this);
		}

		::System::Void SortTransformConstraint(::Spine::TransformConstraint* E3830BF6EA24FEBB)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::TransformConstraint*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SORTTRANSFORMCONSTRAINT_OFFSET))(this, E3830BF6EA24FEBB);
		}

		::System::Void set_R(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SET_R_OFFSET))(this, E195662459BB85EA);
		}

		::Spine::Bone* FindBone(::System::String* EED4413BFEE1EAE9)
		{
			return ((::Spine::Bone*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_FINDBONE_OFFSET))(this, EED4413BFEE1EAE9);
		}

		::System::Void SetSkin_1(::Spine::Skin* AE4176200E38238F)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skin*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SETSKIN_1_OFFSET))(this, AE4176200E38238F);
		}

		::System::Single get_G()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_G_OFFSET))(this);
		}

		::System::Void SetBonesToSetupPose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SETBONESTOSETUPPOSE_OFFSET))(this);
		}

		::System::Void Update(::System::Single E31D7B77C2E4D63C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_UPDATE_OFFSET))(this, E31D7B77C2E4D63C);
		}

		::Spine::ExposedList_1<::Spine::Bone*>* get_Bones()
		{
			return ((::Spine::ExposedList_1<::Spine::Bone*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_BONES_OFFSET))(this);
		}

		::System::Void SetSlotsToSetupPose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SETSLOTSTOSETUPPOSE_OFFSET))(this);
		}

		::System::Void SortBone(::Spine::Bone* B9CA53C7F218864B)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Bone*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SORTBONE_OFFSET))(this, B9CA53C7F218864B);
		}

		::System::Void PhysicsRotate(::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4, ::System::Single B73BC04CCE28C434)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_PHYSICSROTATE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, B73BC04CCE28C434);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_TOSTRING_OFFSET))(this);
		}

		::System::Void set_B(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SET_B_OFFSET))(this, E195662459BB85EA);
		}

		::Spine::Slot* FindSlot(::System::String* B8082373C092E791)
		{
			return ((::Spine::Slot*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_FINDSLOT_OFFSET))(this, B8082373C092E791);
		}

		::System::Single get_R()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_R_OFFSET))(this);
		}

		::System::Single get_ScaleY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_SCALEY_OFFSET))(this);
		}

		::System::Void set_G(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SET_G_OFFSET))(this, E195662459BB85EA);
		}
	};
}

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Physics.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace Spine { class Attachment; }
namespace Spine { class Bone; }
namespace Spine { class DrawOrder; }
namespace Spine { class IConstraint; }
namespace Spine { class IPosedInternal; }
namespace Spine { class PhysicsConstraint; }
namespace Spine { class SkeletonClipping; }
namespace Spine { class SkeletonData; }
namespace Spine { class Skin; }
namespace Spine { class Slot; }
namespace Spine { template <typename T> class ExposedList_1; }
namespace System { class String; }

#define SPINE_SKELETON_CONSTRAINED_OFFSET UNITYSDK_OFFSET(0x215304E0)
#define SPINE_SKELETON_FINDBONE_OFFSET UNITYSDK_OFFSET(0x21530D10)
#define SPINE_SKELETON_FINDSLOT_OFFSET UNITYSDK_OFFSET(0x21530E40)
#define SPINE_SKELETON_GETATTACHMENT_1_OFFSET UNITYSDK_OFFSET(0x215311E0)
#define SPINE_SKELETON_GETATTACHMENT_OFFSET UNITYSDK_OFFSET(0x21531130)
#define SPINE_SKELETON_GETBOUNDS_OFFSET UNITYSDK_OFFSET(0x215314A0)
#define SPINE_SKELETON_GETCOLOR_OFFSET UNITYSDK_OFFSET(0x21531AE0)
#define SPINE_SKELETON_GET_BONES_OFFSET UNITYSDK_OFFSET(0x21530CA0)
#define SPINE_SKELETON_GET_CONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x21531480)
#define SPINE_SKELETON_GET_DATA_OFFSET UNITYSDK_OFFSET(0x21530C90)
#define SPINE_SKELETON_GET_DRAWORDER_OFFSET UNITYSDK_OFFSET(0x21530F60)
#define SPINE_SKELETON_GET_GRAVITYX_OFFSET UNITYSDK_OFFSET(0x21531C10)
#define SPINE_SKELETON_GET_GRAVITYY_OFFSET UNITYSDK_OFFSET(0x21531C30)
#define SPINE_SKELETON_GET_PHYSICSCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x21531490)
#define SPINE_SKELETON_GET_ROOTBONE_OFFSET UNITYSDK_OFFSET(0x21530CC0)
#define SPINE_SKELETON_GET_SCALEX_OFFSET UNITYSDK_OFFSET(0x21531B20)
#define SPINE_SKELETON_GET_SCALEY_OFFSET UNITYSDK_OFFSET(0x21531B40)
#define SPINE_SKELETON_GET_SKIN_OFFSET UNITYSDK_OFFSET(0x21530F70)
#define SPINE_SKELETON_GET_SLOTS_OFFSET UNITYSDK_OFFSET(0x21530E30)
#define SPINE_SKELETON_GET_TIME_OFFSET UNITYSDK_OFFSET(0x21531E70)
#define SPINE_SKELETON_GET_UPDATECACHELIST_OFFSET UNITYSDK_OFFSET(0x21530CB0)
#define SPINE_SKELETON_GET_WINDX_OFFSET UNITYSDK_OFFSET(0x21531BD0)
#define SPINE_SKELETON_GET_WINDY_OFFSET UNITYSDK_OFFSET(0x21531BF0)
#define SPINE_SKELETON_GET_X_OFFSET UNITYSDK_OFFSET(0x21531B80)
#define SPINE_SKELETON_GET_Y_OFFSET UNITYSDK_OFFSET(0x21531BA0)
#define SPINE_SKELETON_PHYSICSROTATE_OFFSET UNITYSDK_OFFSET(0x21531CF0)
#define SPINE_SKELETON_PHYSICSTRANSLATE_OFFSET UNITYSDK_OFFSET(0x21531C50)
#define SPINE_SKELETON_SETATTACHMENT_OFFSET UNITYSDK_OFFSET(0x215312A0)
#define SPINE_SKELETON_SETCOLOR_1_OFFSET UNITYSDK_OFFSET(0x21531B00)
#define SPINE_SKELETON_SETCOLOR_OFFSET UNITYSDK_OFFSET(0x21531AF0)
#define SPINE_SKELETON_SETPOSITION_OFFSET UNITYSDK_OFFSET(0x21531BC0)
#define SPINE_SKELETON_SETSCALE_OFFSET UNITYSDK_OFFSET(0x21531B70)
#define SPINE_SKELETON_SETSKIN_1_OFFSET UNITYSDK_OFFSET(0x21530F90)
#define SPINE_SKELETON_SETSKIN_OFFSET UNITYSDK_OFFSET(0x21531090)
#define SPINE_SKELETON_SETUPPOSEBONES_OFFSET UNITYSDK_OFFSET(0x21530A30)
#define SPINE_SKELETON_SETUPPOSESLOTS_OFFSET UNITYSDK_OFFSET(0x21530C00)
#define SPINE_SKELETON_SETUPPOSE_OFFSET UNITYSDK_OFFSET(0x21530A10)
#define SPINE_SKELETON_SET_GRAVITYX_OFFSET UNITYSDK_OFFSET(0x21531C20)
#define SPINE_SKELETON_SET_GRAVITYY_OFFSET UNITYSDK_OFFSET(0x21531C40)
#define SPINE_SKELETON_SET_SCALEX_OFFSET UNITYSDK_OFFSET(0x21531B30)
#define SPINE_SKELETON_SET_SCALEY_OFFSET UNITYSDK_OFFSET(0x21531B60)
#define SPINE_SKELETON_SET_SKIN_OFFSET UNITYSDK_OFFSET(0x21530F80)
#define SPINE_SKELETON_SET_TIME_OFFSET UNITYSDK_OFFSET(0x21531E80)
#define SPINE_SKELETON_SET_WINDX_OFFSET UNITYSDK_OFFSET(0x21531BE0)
#define SPINE_SKELETON_SET_WINDY_OFFSET UNITYSDK_OFFSET(0x21531C00)
#define SPINE_SKELETON_SET_X_OFFSET UNITYSDK_OFFSET(0x21531B90)
#define SPINE_SKELETON_SET_Y_OFFSET UNITYSDK_OFFSET(0x21531BB0)
#define SPINE_SKELETON_SORTBONE_OFFSET UNITYSDK_OFFSET(0x21530450)
#define SPINE_SKELETON_SORTRESET_OFFSET UNITYSDK_OFFSET(0x21530670)
#define SPINE_SKELETON_TOSTRING_OFFSET UNITYSDK_OFFSET(0x21531EA0)
#define SPINE_SKELETON_UPDATECACHE_OFFSET UNITYSDK_OFFSET(0x2152ECE0)
#define SPINE_SKELETON_UPDATEWORLDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x21530710)
#define SPINE_SKELETON_UPDATE_OFFSET UNITYSDK_OFFSET(0x21531E90)
#define SPINE_SKELETON__CCTOR_OFFSET UNITYSDK_OFFSET(0x21531EC0)
#define SPINE_SKELETON__CTOR_1_OFFSET UNITYSDK_OFFSET(0x2152F8E0)
#define SPINE_SKELETON__CTOR_OFFSET UNITYSDK_OFFSET(0x2152E3B0)

namespace Spine
{
	inline static constexpr unsigned int Skeleton_TypeDefinitionIndex = 33958;

	class Skeleton : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_quadTriangles()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(Skeleton_TypeDefinitionIndex)->GetStaticField(0x2AE20);
		}
		::Spine::ExposedList_1<::Spine::Slot*>* slots; // 0x10
		::Spine::ExposedList_1<::Spine::PhysicsConstraint*>* physics; // 0x18
		::Spine::ExposedList_1<::Spine::Bone*>* bones; // 0x20
		::Spine::ExposedList_1<::Spine::IConstraint*>* constraints; // 0x28
		::Spine::ExposedList_1<::Spine::IPosedInternal*>* resetCache; // 0x30
		::Spine::Skin* skin; // 0x38
		::Spine::DrawOrder* drawOrder; // 0x40
		::Spine::SkeletonData* data; // 0x48
		::Spine::ExposedList_1<::System::Object*>* updateCache; // 0x50
		::System::Single x; // 0x58
		::System::Int32 update; // 0x5C
		::UnityEngine::Color color; // 0x60
		::System::Single time; // 0x70
		::System::Single windY; // 0x74
		::System::Single gravityX; // 0x78
		::System::Single scaleX; // 0x7C
		::System::Single gravityY; // 0x80
		::System::Single windX; // 0x84
		::System::Single y; // 0x88
		::System::Single scaleY; // 0x8C

		::System::Void _ctor(::Spine::SkeletonData* data)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::SkeletonData*))((::PBYTE)hIl2Cpp + SPINE_SKELETON__CTOR_OFFSET))(this, data);
		}

		::System::Void _ctor_1(::Spine::Skeleton* skeleton)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton*))((::PBYTE)hIl2Cpp + SPINE_SKELETON__CTOR_1_OFFSET))(this, skeleton);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SPINE_SKELETON__CCTOR_OFFSET))();
		}

		::System::Void UpdateCache()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_UPDATECACHE_OFFSET))(this);
		}

		::System::Void Constrained(::Spine::IPosedInternal* obj)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::IPosedInternal*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_CONSTRAINED_OFFSET))(this, obj);
		}

		::System::Void SortBone(::Spine::Bone* bone)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Bone*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SORTBONE_OFFSET))(this, bone);
		}

		::System::Void SortReset(::Spine::ExposedList_1<::Spine::Bone*>* bones)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::ExposedList_1<::Spine::Bone*>*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SORTRESET_OFFSET))(this, bones);
		}

		::System::Void UpdateWorldTransform(::Spine::Physics physics)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Physics))((::PBYTE)hIl2Cpp + SPINE_SKELETON_UPDATEWORLDTRANSFORM_OFFSET))(this, physics);
		}

		::System::Void SetupPose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SETUPPOSE_OFFSET))(this);
		}

		::System::Void SetupPoseBones()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SETUPPOSEBONES_OFFSET))(this);
		}

		::System::Void SetupPoseSlots()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SETUPPOSESLOTS_OFFSET))(this);
		}

		::Spine::SkeletonData* get_Data()
		{
			return ((::Spine::SkeletonData*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_DATA_OFFSET))(this);
		}

		::Spine::ExposedList_1<::Spine::Bone*>* get_Bones()
		{
			return ((::Spine::ExposedList_1<::Spine::Bone*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_BONES_OFFSET))(this);
		}

		::Spine::ExposedList_1<::System::Object*>* get_UpdateCacheList()
		{
			return ((::Spine::ExposedList_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_UPDATECACHELIST_OFFSET))(this);
		}

		::Spine::Bone* get_RootBone()
		{
			return ((::Spine::Bone*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_ROOTBONE_OFFSET))(this);
		}

		::Spine::Bone* FindBone(::System::String* boneName)
		{
			return ((::Spine::Bone*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_FINDBONE_OFFSET))(this, boneName);
		}

		::Spine::ExposedList_1<::Spine::Slot*>* get_Slots()
		{
			return ((::Spine::ExposedList_1<::Spine::Slot*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_SLOTS_OFFSET))(this);
		}

		::Spine::Slot* FindSlot(::System::String* slotName)
		{
			return ((::Spine::Slot*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_FINDSLOT_OFFSET))(this, slotName);
		}

		::Spine::DrawOrder* get_DrawOrder()
		{
			return ((::Spine::DrawOrder*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_DRAWORDER_OFFSET))(this);
		}

		::Spine::Skin* get_Skin()
		{
			return ((::Spine::Skin*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_SKIN_OFFSET))(this);
		}

		::System::Void set_Skin(::Spine::Skin* value)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skin*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SET_SKIN_OFFSET))(this, value);
		}

		::System::Void SetSkin(::System::String* skinName)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SETSKIN_OFFSET))(this, skinName);
		}

		::System::Void SetSkin_1(::Spine::Skin* newSkin)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skin*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SETSKIN_1_OFFSET))(this, newSkin);
		}

		::Spine::Attachment* GetAttachment(::System::String* slotName, ::System::String* placeholder)
		{
			return ((::Spine::Attachment*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GETATTACHMENT_OFFSET))(this, slotName, placeholder);
		}

		::Spine::Attachment* GetAttachment_1(::System::Int32 slotIndex, ::System::String* placeholder)
		{
			return ((::Spine::Attachment*(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GETATTACHMENT_1_OFFSET))(this, slotIndex, placeholder);
		}

		::System::Void SetAttachment(::System::String* slotName, ::System::String* placeholder)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SETATTACHMENT_OFFSET))(this, slotName, placeholder);
		}

		::Spine::ExposedList_1<::Spine::IConstraint*>* get_Constraints()
		{
			return ((::Spine::ExposedList_1<::Spine::IConstraint*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_CONSTRAINTS_OFFSET))(this);
		}

		::Spine::ExposedList_1<::Spine::PhysicsConstraint*>* get_PhysicsConstraints()
		{
			return ((::Spine::ExposedList_1<::Spine::PhysicsConstraint*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_PHYSICSCONSTRAINTS_OFFSET))(this);
		}

		::System::Void GetBounds(::System::Single& x, ::System::Single& y, ::System::Single& width, ::System::Single& height, ::Il2CppArray<::System::Single>*& vertexBuffer, ::Spine::SkeletonClipping* clipper)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single&, ::System::Single&, ::System::Single&, ::System::Single&, ::Il2CppArray<::System::Single>*&, ::Spine::SkeletonClipping*))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GETBOUNDS_OFFSET))(this, x, y, width, height, vertexBuffer, clipper);
		}

		::UnityEngine::Color GetColor()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GETCOLOR_OFFSET))(this);
		}

		::System::Void SetColor(::UnityEngine::Color color)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SETCOLOR_OFFSET))(this, color);
		}

		::System::Void SetColor_1(::System::Single r, ::System::Single g, ::System::Single b, ::System::Single a)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SETCOLOR_1_OFFSET))(this, r, g, b, a);
		}

		::System::Single get_ScaleX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_SCALEX_OFFSET))(this);
		}

		::System::Void set_ScaleX(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SET_SCALEX_OFFSET))(this, value);
		}

		::System::Single get_ScaleY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_SCALEY_OFFSET))(this);
		}

		::System::Void set_ScaleY(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SET_SCALEY_OFFSET))(this, value);
		}

		::System::Void SetScale(::System::Single scaleX, ::System::Single scaleY)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SETSCALE_OFFSET))(this, scaleX, scaleY);
		}

		::System::Single get_X()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_X_OFFSET))(this);
		}

		::System::Void set_X(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SET_X_OFFSET))(this, value);
		}

		::System::Single get_Y()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_Y_OFFSET))(this);
		}

		::System::Void set_Y(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SET_Y_OFFSET))(this, value);
		}

		::System::Void SetPosition(::System::Single x, ::System::Single y)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SETPOSITION_OFFSET))(this, x, y);
		}

		::System::Single get_WindX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_WINDX_OFFSET))(this);
		}

		::System::Void set_WindX(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SET_WINDX_OFFSET))(this, value);
		}

		::System::Single get_WindY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_WINDY_OFFSET))(this);
		}

		::System::Void set_WindY(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SET_WINDY_OFFSET))(this, value);
		}

		::System::Single get_GravityX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_GRAVITYX_OFFSET))(this);
		}

		::System::Void set_GravityX(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SET_GRAVITYX_OFFSET))(this, value);
		}

		::System::Single get_GravityY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_GRAVITYY_OFFSET))(this);
		}

		::System::Void set_GravityY(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SET_GRAVITYY_OFFSET))(this, value);
		}

		::System::Void PhysicsTranslate(::System::Single x, ::System::Single y)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_PHYSICSTRANSLATE_OFFSET))(this, x, y);
		}

		::System::Void PhysicsRotate(::System::Single x, ::System::Single y, ::System::Single degrees)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_PHYSICSROTATE_OFFSET))(this, x, y, degrees);
		}

		::System::Single get_Time()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_GET_TIME_OFFSET))(this);
		}

		::System::Void set_Time(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_SET_TIME_OFFSET))(this, value);
		}

		::System::Void Update(::System::Single delta)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_SKELETON_UPDATE_OFFSET))(this, delta);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETON_TOSTRING_OFFSET))(this);
		}
	};
}

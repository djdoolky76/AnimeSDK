#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Spine { class Animation; }
namespace Spine { class BoneData; }
namespace Spine { class EventData; }
namespace Spine { class IkConstraintData; }
namespace Spine { class PathConstraintData; }
namespace Spine { class PhysicsConstraintData; }
namespace Spine { class Skin; }
namespace Spine { class SlotData; }
namespace Spine { class TransformConstraintData; }
namespace Spine { template <typename T> class ExposedList_1; }
namespace System { class String; }

#define SPINE_SKELETONDATA_FINDANIMATION_OFFSET UNITYSDK_OFFSET(0x144D5DA0)
#define SPINE_SKELETONDATA_FINDBONE_OFFSET UNITYSDK_OFFSET(0x144D67E0)
#define SPINE_SKELETONDATA_FINDEVENT_OFFSET UNITYSDK_OFFSET(0x144D6470)
#define SPINE_SKELETONDATA_FINDIKCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x144D6670)
#define SPINE_SKELETONDATA_FINDPATHCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x144D6EB0)
#define SPINE_SKELETONDATA_FINDPHYSICSCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x144D7030)
#define SPINE_SKELETONDATA_FINDSKIN_OFFSET UNITYSDK_OFFSET(0x144D2C90)
#define SPINE_SKELETONDATA_FINDSLOT_OFFSET UNITYSDK_OFFSET(0x144D6180)
#define SPINE_SKELETONDATA_FINDTRANSFORMCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x144D62F0)
#define SPINE_SKELETONDATA_GET_ANIMATIONS_OFFSET UNITYSDK_OFFSET(0x144D6650)
#define SPINE_SKELETONDATA_GET_BONES_OFFSET UNITYSDK_OFFSET(0x144D6960)
#define SPINE_SKELETONDATA_GET_DEFAULTSKIN_OFFSET UNITYSDK_OFFSET(0x144D6460)
#define SPINE_SKELETONDATA_GET_IKCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x144D6640)
#define SPINE_SKELETONDATA_GET_SKINS_OFFSET UNITYSDK_OFFSET(0x144D6660)
#define SPINE_SKELETONDATA_GET_SLOTS_OFFSET UNITYSDK_OFFSET(0x144D6950)
#define SPINE_SKELETONDATA_GET_TRANSFORMCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x144D6620)
#define SPINE_SKELETONDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x144D6630)
#define SPINE_SKELETONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x144D6970)

namespace Spine
{
	inline static constexpr unsigned int SkeletonData_TypeDefinitionIndex = 58571;

	class SkeletonData : public ::System::Object
	{
	public:
		::Spine::Skin* defaultSkin; // 0x10
		::System::String* version; // 0x18
		::System::String* imagesPath; // 0x20
		::Spine::ExposedList_1<::Spine::PathConstraintData*>* pathConstraints; // 0x28
		::Spine::ExposedList_1<::Spine::Skin*>* skins; // 0x30
		::System::String* hash; // 0x38
		::Spine::ExposedList_1<::Spine::SlotData*>* slots; // 0x40
		::Spine::ExposedList_1<::Spine::BoneData*>* bones; // 0x48
		::System::String* name; // 0x50
		::System::String* audioPath; // 0x58
		::Spine::ExposedList_1<::Spine::IkConstraintData*>* ikConstraints; // 0x60
		::Spine::ExposedList_1<::Spine::EventData*>* events; // 0x68
		::Spine::ExposedList_1<::Spine::PhysicsConstraintData*>* physicsConstraints; // 0x70
		::Spine::ExposedList_1<::Spine::Animation*>* animations; // 0x78
		::Spine::ExposedList_1<::Spine::TransformConstraintData*>* transformConstraints; // 0x80
		::System::Single referenceScale; // 0x88
		::System::Single height; // 0x8C
		::System::Single y; // 0x90
		::System::Single fps; // 0x94
		::System::Single width; // 0x98
		::System::Single x; // 0x9C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETONDATA__CTOR_OFFSET))(this);
		}

		::Spine::SlotData* FindSlot(::System::String* B8082373C092E791)
		{
			return ((::Spine::SlotData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETONDATA_FINDSLOT_OFFSET))(this, B8082373C092E791);
		}

		::Spine::TransformConstraintData* FindTransformConstraint(::System::String* E4214ACBD4D4CC2A)
		{
			return ((::Spine::TransformConstraintData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETONDATA_FINDTRANSFORMCONSTRAINT_OFFSET))(this, E4214ACBD4D4CC2A);
		}

		::Spine::Skin* get_DefaultSkin()
		{
			return ((::Spine::Skin*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETONDATA_GET_DEFAULTSKIN_OFFSET))(this);
		}

		::Spine::EventData* FindEvent(::System::String* BF014DA11483BF9E)
		{
			return ((::Spine::EventData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETONDATA_FINDEVENT_OFFSET))(this, BF014DA11483BF9E);
		}

		::Spine::ExposedList_1<::Spine::TransformConstraintData*>* get_TransformConstraints()
		{
			return ((::Spine::ExposedList_1<::Spine::TransformConstraintData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETONDATA_GET_TRANSFORMCONSTRAINTS_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETONDATA_TOSTRING_OFFSET))(this);
		}

		::Spine::ExposedList_1<::Spine::IkConstraintData*>* get_IkConstraints()
		{
			return ((::Spine::ExposedList_1<::Spine::IkConstraintData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETONDATA_GET_IKCONSTRAINTS_OFFSET))(this);
		}

		::Spine::ExposedList_1<::Spine::Animation*>* get_Animations()
		{
			return ((::Spine::ExposedList_1<::Spine::Animation*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETONDATA_GET_ANIMATIONS_OFFSET))(this);
		}

		::Spine::ExposedList_1<::Spine::Skin*>* get_Skins()
		{
			return ((::Spine::ExposedList_1<::Spine::Skin*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETONDATA_GET_SKINS_OFFSET))(this);
		}

		::Spine::Skin* FindSkin(::System::String* BD01FB90BF4E236E)
		{
			return ((::Spine::Skin*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETONDATA_FINDSKIN_OFFSET))(this, BD01FB90BF4E236E);
		}

		::Spine::Animation* FindAnimation(::System::String* AD47DE38CBFFE427)
		{
			return ((::Spine::Animation*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETONDATA_FINDANIMATION_OFFSET))(this, AD47DE38CBFFE427);
		}

		::Spine::IkConstraintData* FindIkConstraint(::System::String* E4214ACBD4D4CC2A)
		{
			return ((::Spine::IkConstraintData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETONDATA_FINDIKCONSTRAINT_OFFSET))(this, E4214ACBD4D4CC2A);
		}

		::Spine::BoneData* FindBone(::System::String* EED4413BFEE1EAE9)
		{
			return ((::Spine::BoneData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETONDATA_FINDBONE_OFFSET))(this, EED4413BFEE1EAE9);
		}

		::Spine::ExposedList_1<::Spine::SlotData*>* get_Slots()
		{
			return ((::Spine::ExposedList_1<::Spine::SlotData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETONDATA_GET_SLOTS_OFFSET))(this);
		}

		::Spine::ExposedList_1<::Spine::BoneData*>* get_Bones()
		{
			return ((::Spine::ExposedList_1<::Spine::BoneData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_SKELETONDATA_GET_BONES_OFFSET))(this);
		}

		::Spine::PathConstraintData* FindPathConstraint(::System::String* E4214ACBD4D4CC2A)
		{
			return ((::Spine::PathConstraintData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETONDATA_FINDPATHCONSTRAINT_OFFSET))(this, E4214ACBD4D4CC2A);
		}

		::Spine::PhysicsConstraintData* FindPhysicsConstraint(::System::String* E4214ACBD4D4CC2A)
		{
			return ((::Spine::PhysicsConstraintData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_SKELETONDATA_FINDPHYSICSCONSTRAINT_OFFSET))(this, E4214ACBD4D4CC2A);
		}
	};
}

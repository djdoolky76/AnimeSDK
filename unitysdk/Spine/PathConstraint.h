#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/Skeleton_Physics.h"
#include "unitysdk/System/Object.h"

namespace Spine { class Bone; }
namespace Spine { class PathAttachment; }
namespace Spine { class PathConstraintData; }
namespace Spine { class Skeleton; }
namespace Spine { class Slot; }
namespace Spine { template <typename T> class ExposedList_1; }
namespace System { class String; }

#define SPINE_PATHCONSTRAINT_ADDAFTERPOSITION_OFFSET UNITYSDK_OFFSET(0x14504DC0)
#define SPINE_PATHCONSTRAINT_ADDBEFOREPOSITION_OFFSET UNITYSDK_OFFSET(0x14504BA0)
#define SPINE_PATHCONSTRAINT_ADDCURVEPOSITION_OFFSET UNITYSDK_OFFSET(0x14503130)
#define SPINE_PATHCONSTRAINT_ARRAYSFILL_OFFSET UNITYSDK_OFFSET(0x14505F90)
#define SPINE_PATHCONSTRAINT_COMPUTEWORLDPOSITIONS_OFFSET UNITYSDK_OFFSET(0x14503480)
#define SPINE_PATHCONSTRAINT_SETTOSETUPPOSE_OFFSET UNITYSDK_OFFSET(0x144D34D0)
#define SPINE_PATHCONSTRAINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14504FD0)
#define SPINE_PATHCONSTRAINT_UPDATE_OFFSET UNITYSDK_OFFSET(0x14504FF0)
#define SPINE_PATHCONSTRAINT__CTOR_OFFSET UNITYSDK_OFFSET(0x144D4A10)

namespace Spine
{
	inline static constexpr unsigned int PathConstraint_TypeDefinitionIndex = 58625;

	class PathConstraint : public ::System::Object
	{
	public:
		::Spine::ExposedList_1<::System::Single>* spaces; // 0x10
		::Il2CppArray<::System::Single>* segments; // 0x18
		::Spine::PathConstraintData* data; // 0x20
		::Spine::ExposedList_1<::System::Single>* positions; // 0x28
		::Spine::Slot* target; // 0x30
		::Spine::ExposedList_1<::System::Single>* curves; // 0x38
		::Spine::ExposedList_1<::System::Single>* world; // 0x40
		::Spine::ExposedList_1<::System::Single>* lengths; // 0x48
		::Spine::ExposedList_1<::Spine::Bone*>* bones; // 0x50
		::System::Single spacing; // 0x58
		::System::Single mixX; // 0x5C
		::System::Single mixY; // 0x60
		::System::Single position; // 0x64
		::System::Boolean active; // 0x68
		::System::Byte _padding0[0x3];
		::System::Single mixRotate; // 0x6C

		::System::Void _ctor(::Spine::PathConstraintData* AB86B43DFE29D347, ::Spine::Skeleton* FFC60BB38CFB86EF)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::PathConstraintData*, ::Spine::Skeleton*))((::PBYTE)hIl2Cpp + SPINE_PATHCONSTRAINT__CTOR_OFFSET))(this, AB86B43DFE29D347, FFC60BB38CFB86EF);
		}

		static ::System::Void AddCurvePosition(::System::Single A1602CC9D020D358, ::System::Single ED6F5E1CA95C4BD8, ::System::Single AE72AFF9C1936094, ::System::Single F82E50000A2670B1, ::System::Single AB5AC60458BB5578, ::System::Single F6B9CD1F10E5B5C6, ::System::Single F6B811E56C0403CF, ::System::Single AFB97D837BC6BA20, ::System::Single B106EB6D91A55980, ::Il2CppArray<::System::Single>* F846B53F2831829D, ::System::Int32 F16C4ECA8B1113D9, ::System::Boolean F1875081A71D80D5)
		{
			return ((::System::Void(*)(::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_PATHCONSTRAINT_ADDCURVEPOSITION_OFFSET))(A1602CC9D020D358, ED6F5E1CA95C4BD8, AE72AFF9C1936094, F82E50000A2670B1, AB5AC60458BB5578, F6B9CD1F10E5B5C6, F6B811E56C0403CF, AFB97D837BC6BA20, B106EB6D91A55980, F846B53F2831829D, F16C4ECA8B1113D9, F1875081A71D80D5);
		}

		::Il2CppArray<::System::Single>* ComputeWorldPositions(::Spine::PathAttachment* F3750C4E81B54C2E, ::System::Int32 B5CB64E7BC7CD8DE, ::System::Boolean F1875081A71D80D5)
		{
			return ((::Il2CppArray<::System::Single>*(*)(::PVOID, ::Spine::PathAttachment*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SPINE_PATHCONSTRAINT_COMPUTEWORLDPOSITIONS_OFFSET))(this, F3750C4E81B54C2E, B5CB64E7BC7CD8DE, F1875081A71D80D5);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_PATHCONSTRAINT_TOSTRING_OFFSET))(this);
		}

		::System::Void Update(::Spine::Skeleton_Physics A4BAF1569EBEC993)
		{
			return ((::System::Void(*)(::PVOID, ::Spine::Skeleton_Physics))((::PBYTE)hIl2Cpp + SPINE_PATHCONSTRAINT_UPDATE_OFFSET))(this, A4BAF1569EBEC993);
		}

		static ::System::Void ArraysFill(::Il2CppArray<::System::Single>* BF834F5665C88EA2, ::System::Int32 E91F01FEA1CA6C2C, ::System::Int32 A4A7743164ADDA63, ::System::Single B46EDD121193FFAE)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + SPINE_PATHCONSTRAINT_ARRAYSFILL_OFFSET))(BF834F5665C88EA2, E91F01FEA1CA6C2C, A4A7743164ADDA63, B46EDD121193FFAE);
		}

		static ::System::Void AddBeforePosition(::System::Single A1602CC9D020D358, ::Il2CppArray<::System::Single>* E3A45E731979BD65, ::System::Int32 A9C7618D29BF4DC0, ::Il2CppArray<::System::Single>* F846B53F2831829D, ::System::Int32 F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::System::Single, ::Il2CppArray<::System::Single>*, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_PATHCONSTRAINT_ADDBEFOREPOSITION_OFFSET))(A1602CC9D020D358, E3A45E731979BD65, A9C7618D29BF4DC0, F846B53F2831829D, F16C4ECA8B1113D9);
		}

		static ::System::Void AddAfterPosition(::System::Single A1602CC9D020D358, ::Il2CppArray<::System::Single>* E3A45E731979BD65, ::System::Int32 A9C7618D29BF4DC0, ::Il2CppArray<::System::Single>* F846B53F2831829D, ::System::Int32 F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::System::Single, ::Il2CppArray<::System::Single>*, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32))((::PBYTE)hIl2Cpp + SPINE_PATHCONSTRAINT_ADDAFTERPOSITION_OFFSET))(A1602CC9D020D358, E3A45E731979BD65, A9C7618D29BF4DC0, F846B53F2831829D, F16C4ECA8B1113D9);
		}

		::System::Void SetToSetupPose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_PATHCONSTRAINT_SETTOSETUPPOSE_OFFSET))(this);
		}
	};
}

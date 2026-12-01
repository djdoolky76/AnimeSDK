#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/TransformConstraintData_FromProperty.h"

namespace Spine { class BonePose; }
namespace Spine { class Skeleton; }

#define SPINE_TRANSFORMCONSTRAINTDATA_FROMY_VALUE_OFFSET UNITYSDK_OFFSET(0x20356FF0)
#define SPINE_TRANSFORMCONSTRAINTDATA_FROMY__CTOR_OFFSET UNITYSDK_OFFSET(0x20354500)

namespace Spine
{
	inline static constexpr unsigned int TransformConstraintData_FromY_TypeDefinitionIndex = 33989;

	class TransformConstraintData_FromY : public ::Spine::TransformConstraintData_FromProperty
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTDATA_FROMY__CTOR_OFFSET))(this);
		}

		::System::Single Value(::Spine::Skeleton* skeleton, ::Spine::BonePose* source, ::System::Boolean local, ::Il2CppArray<::System::Single>* offsets)
		{
			return ((::System::Single(*)(::PVOID, ::Spine::Skeleton*, ::Spine::BonePose*, ::System::Boolean, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTDATA_FROMY_VALUE_OFFSET))(this, skeleton, source, local, offsets);
		}
	};
}

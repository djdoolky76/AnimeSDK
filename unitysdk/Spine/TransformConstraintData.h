#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Spine/ConstraintData.h"

namespace Spine { class BoneData; }
namespace Spine { template <typename T> class ExposedList_1; }
namespace System { class String; }

#define SPINE_TRANSFORMCONSTRAINTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x144E3FE0)

namespace Spine
{
	inline static constexpr unsigned int TransformConstraintData_TypeDefinitionIndex = 58601;

	class TransformConstraintData : public ::Spine::ConstraintData
	{
	public:
		::Spine::BoneData* target; // 0x20
		::Spine::ExposedList_1<::Spine::BoneData*>* bones; // 0x28
		::System::Single mixScaleX; // 0x30
		::System::Single mixX; // 0x34
		::System::Single mixY; // 0x38
		::System::Single mixScaleY; // 0x3C
		::System::Single offsetY; // 0x40
		::System::Single offsetRotation; // 0x44
		::System::Single mixRotate; // 0x48
		::System::Single mixShearY; // 0x4C
		::System::Single offsetScaleY; // 0x50
		::System::Boolean local; // 0x54
		::System::Boolean relative; // 0x55
		::System::Byte _padding0[0x2];
		::System::Single offsetShearY; // 0x58
		::System::Single offsetX; // 0x5C
		::System::Single offsetScaleX; // 0x60

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SPINE_TRANSFORMCONSTRAINTDATA__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}
	};
}

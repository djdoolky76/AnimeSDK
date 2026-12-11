#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A482787A781EA694.h"
#include "unitysdk/B40F268EFE949ABA.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/FaceRigV2_WrapperListType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int FaceRigV2_F79D3D468C049C38_TypeDefinitionIndex = 6573;

	struct alignas(8) FaceRigV2_F79D3D468C049C38
	{
		::miHoYo::HYG::FaceRigV2_WrapperListType B3C24060F186EFF1; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::A482787A781EA694>* AD6AABB86478094A; // 0x18
		::System::Int32 A49D34EC4D431153; // 0x20
		::System::Byte _padding1[0x4];
		::B40F268EFE949ABA E4A14B299BA7D990; // 0x28
		::System::Single E195662459BB85EA; // 0x38
	};
}

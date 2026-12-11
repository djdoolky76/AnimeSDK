#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B065BC42D5EF398A_B09A947238ADE112.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

namespace UnityEngine::Rendering::Universal { class GPUSpatialInstancingGroup; }

#define B065BC42D5EF398A_F42FF15A771FC63D_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0x8D7B470)

inline static constexpr unsigned int B065BC42D5EF398A_F42FF15A771FC63D_TypeDefinitionIndex = 21205;

struct alignas(8) B065BC42D5EF398A_F42FF15A771FC63D
{
	::B065BC42D5EF398A_B09A947238ADE112 B85D74BA09C7BCB4; // 0x10
	::UnityEngine::Rendering::Universal::GPUSpatialInstancingGroup* A5B96ACBB82F7700; // 0x20
	::Unity::Collections::NativeArray_1<::System::Single> ECBB445A438A9BE9; // 0x28

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B065BC42D5EF398A_F42FF15A771FC63D_F1B304E66804104C_OFFSET))(this);
	}
};

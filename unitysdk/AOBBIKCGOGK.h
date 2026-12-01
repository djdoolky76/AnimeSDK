#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace DG::Tweening { class Tweener; }

#define AOBBIKCGOGK__CTOR_OFFSET UNITYSDK_OFFSET(0x179DE5F0)

inline static constexpr unsigned int AOBBIKCGOGK_TypeDefinitionIndex = 95520;

class AOBBIKCGOGK : public ::System::Object
{
public:
	::DG::Tweening::Tweener* LKIHKPAPKJM; // 0x10
	::System::Int32 BIOCAHKFBAA; // 0x18
	::System::Int32 NFFIADGODHB; // 0x1C
	::UnityEngine::Vector2 FAMHCMKDHNF; // 0x20
	::System::Boolean GAOGECPEFKM; // 0x28
	::System::Byte _padding0[0x3];
	::System::Single FEFLDILBLMD; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOBBIKCGOGK__CTOR_OFFSET))(this);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::Entities { class AtlCostAreaShapeData; }

inline static constexpr unsigned int AAA972355D30225A_AA783B5725C1517F_TypeDefinitionIndex = 9132;

struct alignas(8) AAA972355D30225A_AA783B5725C1517F
{
	::System::UInt32 FC0B869C12836581; // 0x10
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::Entities::AtlCostAreaShapeData* AB86B43DFE29D347; // 0x18
};

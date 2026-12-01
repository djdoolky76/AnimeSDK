#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HNLOJFFAMGC.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace MoleMole
{
	inline static constexpr unsigned int FeatureTargetExtraInfo_TypeDefinitionIndex = 54605;

	struct alignas(8) FeatureTargetExtraInfo
	{
		::HNLOJFFAMGC Type; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* Value; // 0x18
	};
}

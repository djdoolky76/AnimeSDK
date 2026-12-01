#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Foundation/Unreal/Unsafe/Interval.h"

#define LLFKCEJOIDA_KHMOKFDCAPL_COMPARE_OFFSET UNITYSDK_OFFSET(0x760D50)

inline static constexpr unsigned int LLFKCEJOIDA_KHMOKFDCAPL_TypeDefinitionIndex = 43022;

struct alignas(4) LLFKCEJOIDA_KHMOKFDCAPL
{
	::System::Int32 Compare(::Foundation::Unreal::Unsafe::Interval CLNKAKKJGIA, ::Foundation::Unreal::Unsafe::Interval NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::Foundation::Unreal::Unsafe::Interval, ::Foundation::Unreal::Unsafe::Interval))((::PBYTE)hIl2Cpp + LLFKCEJOIDA_KHMOKFDCAPL_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};

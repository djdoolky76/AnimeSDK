#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"

#define A940EB81ECFE32EC__CTOR_OFFSET UNITYSDK_OFFSET(0x8D3EEE0)

inline static constexpr unsigned int A940EB81ECFE32EC_TypeDefinitionIndex = 21089;

struct alignas(4) A940EB81ECFE32EC
{
	::miHoYo::HYG::UGC::Region::RegionId EBD02A871A317314; // 0x10
	::System::Int32 F49C9F46F8FDE295; // 0x18

	::System::Void _ctor(::miHoYo::HYG::UGC::Region::RegionId A729875DF9D84702, ::System::Int32 FA66E9B34EE3D92E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UGC::Region::RegionId, ::System::Int32))((::PBYTE)hIl2Cpp + A940EB81ECFE32EC__CTOR_OFFSET))(this, A729875DF9D84702, FA66E9B34EE3D92E);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/VfxBindResult.h"

#define B67773F2D2722934__CTOR_OFFSET UNITYSDK_OFFSET(0xB1D06E0)

inline static constexpr unsigned int B67773F2D2722934_TypeDefinitionIndex = 6603;

struct alignas(4) B67773F2D2722934
{
	::System::UInt32 B09BFB6CF67B0960; // 0x10
	::System::UInt32 A11F0D73BF395C60; // 0x14
	::miHoYo::HYG::VfxBindResult F99FEC0EB92101FE; // 0x18
	::System::Byte _padding0[0x4];
	::System::UInt64 B7B578FCAF773444; // 0x20

	::System::Void _ctor(::System::UInt32 FACD45542242DFC4, ::System::UInt32 A2DB238126E42D57, ::miHoYo::HYG::VfxBindResult EA4F97DD668BF1E6, ::System::UInt64 E436AE464A35D3CF)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::miHoYo::HYG::VfxBindResult, ::System::UInt64))((::PBYTE)hIl2Cpp + B67773F2D2722934__CTOR_OFFSET))(this, FACD45542242DFC4, A2DB238126E42D57, EA4F97DD668BF1E6, E436AE464A35D3CF);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/FeatureGateBlockPolicy.h"

namespace System { class String; }

#define BD4E3069A5079C30_BBCD2F50417FA51F_OFFSET UNITYSDK_OFFSET(0xAD3F270)

inline static constexpr unsigned int BD4E3069A5079C30_TypeDefinitionIndex = 5017;

struct alignas(8) BD4E3069A5079C30
{
	::System::Boolean E170B77C681CE66B; // 0x10
	::System::Byte _padding0[0x7];
	::System::String* AF60124A43611D6C; // 0x18
	::System::String* EC261CABE31301F4; // 0x20
	::miHoYo::HYG::FeatureGateBlockPolicy EC6916917A438C77; // 0x28
	::System::Byte _padding1[0x4];
	::System::String* AFCFB145963D7A4B; // 0x30

	/*
	static ::BD4E3069A5079C30 BBCD2F50417FA51F(::System::String* A509F67960520FE1)
	{
		return ((::BD4E3069A5079C30(*)(::System::String*))((::PBYTE)hIl2Cpp + BD4E3069A5079C30_BBCD2F50417FA51F_OFFSET))(A509F67960520FE1);
	}
	*/
};

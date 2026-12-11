#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ShopItemLockReason.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ShopModule_FF2E25955DB9CD6F_TypeDefinitionIndex = 787;

	struct alignas(4) ShopModule_FF2E25955DB9CD6F
	{
		::System::UInt64 E59123A4BB89ED15; // 0x10
		::System::UInt32 E4F737BF479D8F62; // 0x18
		::System::Int32 E0355D56BBC0D6DE; // 0x1C
		::System::UInt32 BF7A1848B96036DA; // 0x20
		::System::Int32 F8873CE4448D12FD; // 0x24
		::System::UInt32 E3A8557D8DF19624; // 0x28
		::System::UInt32 E296A4F831EE1C0A; // 0x2C
		::System::Int32 A3589D524E44A894; // 0x30
		::System::UInt32 EB37FBED5C5313C4; // 0x34
		::System::UInt32 A276C30A4F0AFB5F; // 0x38
		::System::UInt32 F50C8B768667E3C4; // 0x3C
		::System::UInt32 AAC854269CD2FE7A; // 0x40
		::System::Boolean B0197957622DE0B8; // 0x44
		::System::Byte _padding0[0x3];
		::System::Int64 BF17826F3193C2E8; // 0x48
		::System::Boolean FE9B9335EBA037FC; // 0x50
		::System::Byte _padding1[0x3];
		::Proto::ShopItemLockReason FA4764A8867D3BDC; // 0x54
		::System::Int64 A84B086850670AD6; // 0x58
	};
}

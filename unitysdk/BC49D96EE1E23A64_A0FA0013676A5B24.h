#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/MultiplayerReactionPartyDismissReason.h"

class BC49D96EE1E23A64;

#define BC49D96EE1E23A64_A0FA0013676A5B24_B7B6F0D5FD9ED299_OFFSET UNITYSDK_OFFSET(0xA6AD6A0)
#define BC49D96EE1E23A64_A0FA0013676A5B24__CTOR_OFFSET UNITYSDK_OFFSET(0xA6ACD00)

inline static constexpr unsigned int BC49D96EE1E23A64_A0FA0013676A5B24_TypeDefinitionIndex = 25650;

class BC49D96EE1E23A64_A0FA0013676A5B24 : public ::System::Object
{
public:
	::BC49D96EE1E23A64* BC616BB28EA26010; // 0x10
	::System::UInt64 B13A56A1B3A8A2C5; // 0x18
	::miHoYo::HYG::Entities::MultiplayerReactionPartyDismissReason B3CA9DEF382B4D27; // 0x20
	::System::UInt32 BC7D76F1C7491BAD; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC49D96EE1E23A64_A0FA0013676A5B24__CTOR_OFFSET))(this);
	}

	::System::Void B7B6F0D5FD9ED299()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC49D96EE1E23A64_A0FA0013676A5B24_B7B6F0D5FD9ED299_OFFSET))(this);
	}
};

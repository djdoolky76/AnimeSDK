#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"

namespace System { class String; }

#define FC6265885F4426C7_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xB4C1780)
#define FC6265885F4426C7__CTOR_OFFSET UNITYSDK_OFFSET(0xB4C1840)

inline static constexpr unsigned int FC6265885F4426C7_TypeDefinitionIndex = 7608;

class FC6265885F4426C7 : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::System::String* BE319F3F6948F324; // 0x10
	::System::String* F660AC30F0CD39F5; // 0x18
	::System::UInt32 E1475A77C5137D65; // 0x20
	::System::Byte _padding0[0x4];
	::System::UInt64 AFEE357254F9A14B; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC6265885F4426C7__CTOR_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC6265885F4426C7_BCDFC59ACF570A8C_OFFSET))(this);
	}
};

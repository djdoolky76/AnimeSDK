#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Action_1; }

#define F0A948F5996A7C2C_B918DDFC97DD1B64_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xC8C74A0)
#define F0A948F5996A7C2C_B918DDFC97DD1B64__CTOR_OFFSET UNITYSDK_OFFSET(0xC8C7580)

inline static constexpr unsigned int F0A948F5996A7C2C_B918DDFC97DD1B64_TypeDefinitionIndex = 14719;

class F0A948F5996A7C2C_B918DDFC97DD1B64 : public ::System::Object
{
public:
	::System::Action_1<::System::Single>* A901C34D6A4435E7; // 0x10
	::System::Boolean BBADA6E6776F252F; // 0x18
	::System::Byte _padding0[0x7];
	::miHoYo::HYG::Entities::Entity AED553B1A37BB96A; // 0x20
	::System::Single F6157463618985F1; // 0x30
	::System::Int32 A32155064C8070AD; // 0x34
	::System::Single E1112788B1CDDDDE; // 0x38
	::System::Single E8B61BBAEB341C78; // 0x3C
	::System::Int32 A074C092FB048B0B; // 0x40
	::System::Int32 B8EDF386E9799B40; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0A948F5996A7C2C_B918DDFC97DD1B64__CTOR_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0A948F5996A7C2C_B918DDFC97DD1B64_BCDFC59ACF570A8C_OFFSET))(this);
	}
};

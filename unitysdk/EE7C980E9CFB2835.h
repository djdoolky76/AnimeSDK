#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }

#define EE7C980E9CFB2835__CTOR_OFFSET UNITYSDK_OFFSET(0xA772EB0)

inline static constexpr unsigned int EE7C980E9CFB2835_TypeDefinitionIndex = 2943;

struct alignas(4) EE7C980E9CFB2835
{
	::System::UInt32 F63AFECB30BFCFE3; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag AE3EDE2EB4DC8564; // 0x14

	::System::Void _ctor(::System::UInt32 F63AFECB30BFCFE3, ::System::String* AE3EDE2EB4DC8564)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + EE7C980E9CFB2835__CTOR_OFFSET))(this, F63AFECB30BFCFE3, AE3EDE2EB4DC8564);
	}
};

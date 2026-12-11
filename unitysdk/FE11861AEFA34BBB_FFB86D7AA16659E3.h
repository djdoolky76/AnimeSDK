#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/CreaturePointType.h"

namespace System { class String; }

#define FE11861AEFA34BBB_FFB86D7AA16659E3_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0xCF91FC0)
#define FE11861AEFA34BBB_FFB86D7AA16659E3_F50FA0F78711FA2F_OFFSET UNITYSDK_OFFSET(0xCF920F0)
#define FE11861AEFA34BBB_FFB86D7AA16659E3__CTOR_OFFSET UNITYSDK_OFFSET(0xCF91FB0)

inline static constexpr unsigned int FE11861AEFA34BBB_FFB86D7AA16659E3_TypeDefinitionIndex = 17008;

struct alignas(4) FE11861AEFA34BBB_FFB86D7AA16659E3
{
	::miHoYo::HYG::Entities::CreaturePointType B028FCC67FC33841; // 0x10
	::System::Int32 EE14269C48BAEEE1; // 0x14

	::System::Void _ctor(::miHoYo::HYG::Entities::CreaturePointType F001312809ED3B48, ::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::CreaturePointType, ::System::Int32))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_FFB86D7AA16659E3__CTOR_OFFSET))(this, F001312809ED3B48, A49D34EC4D431153);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_FFB86D7AA16659E3_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::String* F50FA0F78711FA2F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FE11861AEFA34BBB_FFB86D7AA16659E3_F50FA0F78711FA2F_OFFSET))(this);
	}
};

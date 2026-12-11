#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/PhotographyType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }

#define AD8102FECF04E144_BBED7A0F0A164B12_ADED86E8121898D5_OFFSET UNITYSDK_OFFSET(0xC9C9430)
#define AD8102FECF04E144_BBED7A0F0A164B12__CTOR_OFFSET UNITYSDK_OFFSET(0xC9C9420)

inline static constexpr unsigned int AD8102FECF04E144_BBED7A0F0A164B12_TypeDefinitionIndex = 15135;

struct alignas(8) AD8102FECF04E144_BBED7A0F0A164B12
{
	::miHoYo::HYG::Entities::PhotographyType B1BF81267B3BC0D2; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* A3331DE305D3ECF9; // 0x18
	::miHoYo::HYG::GameplayTags::GameplayTag FE34B03AFA3EC4D6; // 0x20

	::System::Void _ctor(::miHoYo::HYG::Entities::PhotographyType AD0883B4E44D676B, ::System::String* BA7EF53EE123E02B, ::miHoYo::HYG::GameplayTags::GameplayTag E27969A19E1584D0)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::PhotographyType, ::System::String*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + AD8102FECF04E144_BBED7A0F0A164B12__CTOR_OFFSET))(this, AD0883B4E44D676B, BA7EF53EE123E02B, E27969A19E1584D0);
	}

	::System::Boolean ADED86E8121898D5()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AD8102FECF04E144_BBED7A0F0A164B12_ADED86E8121898D5_OFFSET))(this);
	}
};

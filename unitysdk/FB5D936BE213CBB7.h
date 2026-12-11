#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define FB5D936BE213CBB7__CTOR_OFFSET UNITYSDK_OFFSET(0x8929FE0)

inline static constexpr unsigned int FB5D936BE213CBB7_TypeDefinitionIndex = 19762;

struct alignas(4) FB5D936BE213CBB7
{
	::miHoYo::HYG::GameplayTags::GameplayTag A783F6096B021BD3; // 0x10
	::miHoYo::HYG::GameplayTags::GameplayTag E418B5743CCB321E; // 0x14

	::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag E85323CF2D84D60D, ::miHoYo::HYG::GameplayTags::GameplayTag B838D8B106D09DCD)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + FB5D936BE213CBB7__CTOR_OFFSET))(this, E85323CF2D84D60D, B838D8B106D09DCD);
	}
};

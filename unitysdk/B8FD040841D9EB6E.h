#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/GrantAbilityOnEventMixinConfig_Entry.h"

#define B8FD040841D9EB6E_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC4BC9A0)
#define B8FD040841D9EB6E__CTOR_OFFSET UNITYSDK_OFFSET(0xC4BC9E0)

inline static constexpr unsigned int B8FD040841D9EB6E_TypeDefinitionIndex = 13115;

class B8FD040841D9EB6E
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8FD040841D9EB6E__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::GrantAbilityOnEventMixinConfig_Entry& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::GrantAbilityOnEventMixinConfig_Entry&))((::PBYTE)hIl2Cpp + B8FD040841D9EB6E_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};

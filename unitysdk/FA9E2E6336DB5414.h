#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

#define FA9E2E6336DB5414_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xCB434C0)
#define FA9E2E6336DB5414__CTOR_OFFSET UNITYSDK_OFFSET(0xCB434E0)

inline static constexpr unsigned int FA9E2E6336DB5414_TypeDefinitionIndex = 15430;

class FA9E2E6336DB5414
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA9E2E6336DB5414__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::GameplayTags::GameplayTag& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::GameplayTags::GameplayTag&))((::PBYTE)hIl2Cpp + FA9E2E6336DB5414_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};

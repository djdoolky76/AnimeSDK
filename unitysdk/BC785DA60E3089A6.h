#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/GameplayEventData.h"

#define BC785DA60E3089A6_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8BE3210)
#define BC785DA60E3089A6__CTOR_OFFSET UNITYSDK_OFFSET(0x8BE3220)

inline static constexpr unsigned int BC785DA60E3089A6_TypeDefinitionIndex = 20765;

class BC785DA60E3089A6
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC785DA60E3089A6__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::GameplayEvents::GameplayEventData&))((::PBYTE)hIl2Cpp + BC785DA60E3089A6_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};

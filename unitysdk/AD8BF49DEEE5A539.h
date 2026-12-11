#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/HangoutRewardItem.h"

#define AD8BF49DEEE5A539_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC543F30)
#define AD8BF49DEEE5A539__CTOR_OFFSET UNITYSDK_OFFSET(0xC543F20)

inline static constexpr unsigned int AD8BF49DEEE5A539_TypeDefinitionIndex = 1432;

class AD8BF49DEEE5A539
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD8BF49DEEE5A539__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::HangoutRewardItem& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::HangoutRewardItem&))((::PBYTE)hIl2Cpp + AD8BF49DEEE5A539_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};

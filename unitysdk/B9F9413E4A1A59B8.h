#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/WallCrawlerState.h"

#define B9F9413E4A1A59B8_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xAC6BB60)
#define B9F9413E4A1A59B8__CTOR_OFFSET UNITYSDK_OFFSET(0xAC6BB50)

inline static constexpr unsigned int B9F9413E4A1A59B8_TypeDefinitionIndex = 4705;

class B9F9413E4A1A59B8
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9F9413E4A1A59B8__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::WallCrawlerState& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::WallCrawlerState&))((::PBYTE)hIl2Cpp + B9F9413E4A1A59B8_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};

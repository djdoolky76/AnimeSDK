#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/WallCrawlerSettings.h"

#define A848F55F7C0919C5_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xCE3E320)
#define A848F55F7C0919C5__CTOR_OFFSET UNITYSDK_OFFSET(0xCE3E310)

inline static constexpr unsigned int A848F55F7C0919C5_TypeDefinitionIndex = 16469;

class A848F55F7C0919C5
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A848F55F7C0919C5__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::WallCrawlerSettings& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::WallCrawlerSettings&))((::PBYTE)hIl2Cpp + A848F55F7C0919C5_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};

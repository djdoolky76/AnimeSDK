#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/ToolCfg.h"

#define E9AA94C261394274_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA2257B0)
#define E9AA94C261394274__CTOR_OFFSET UNITYSDK_OFFSET(0xA225880)

inline static constexpr unsigned int E9AA94C261394274_TypeDefinitionIndex = 24240;

class E9AA94C261394274
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9AA94C261394274__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::ToolCfg& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::ToolCfg&))((::PBYTE)hIl2Cpp + E9AA94C261394274_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};

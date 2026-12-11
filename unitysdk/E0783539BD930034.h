#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/FakeFishCfg.h"

#define E0783539BD930034_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8E269E0)
#define E0783539BD930034__CTOR_OFFSET UNITYSDK_OFFSET(0x8E269D0)

inline static constexpr unsigned int E0783539BD930034_TypeDefinitionIndex = 21449;

class E0783539BD930034
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E0783539BD930034__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::FakeFishCfg& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::FakeFishCfg&))((::PBYTE)hIl2Cpp + E0783539BD930034_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};

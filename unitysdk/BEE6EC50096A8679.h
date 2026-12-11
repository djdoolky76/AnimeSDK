#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/RestartSetting.h"

#define BEE6EC50096A8679_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8DD1540)
#define BEE6EC50096A8679__CTOR_OFFSET UNITYSDK_OFFSET(0x8DD1560)

inline static constexpr unsigned int BEE6EC50096A8679_TypeDefinitionIndex = 21317;

class BEE6EC50096A8679
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEE6EC50096A8679__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Entities::RestartSetting& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Entities::RestartSetting&))((::PBYTE)hIl2Cpp + BEE6EC50096A8679_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Performance/ChangePerformanceBGMStateAction_StateInfo.h"

#define A227F41199E8AAA9_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD02D8D0)
#define A227F41199E8AAA9__CTOR_OFFSET UNITYSDK_OFFSET(0xD02D8C0)

inline static constexpr unsigned int A227F41199E8AAA9_TypeDefinitionIndex = 1768;

class A227F41199E8AAA9
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A227F41199E8AAA9__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Performance::ChangePerformanceBGMStateAction_StateInfo& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Performance::ChangePerformanceBGMStateAction_StateInfo&))((::PBYTE)hIl2Cpp + A227F41199E8AAA9_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};

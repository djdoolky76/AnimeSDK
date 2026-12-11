#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/ATL/ATLStartInfo.h"

#define B637EFACD021F270_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD402720)
#define B637EFACD021F270__CTOR_OFFSET UNITYSDK_OFFSET(0xD402780)

inline static constexpr unsigned int B637EFACD021F270_TypeDefinitionIndex = 18423;

class B637EFACD021F270
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B637EFACD021F270__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::ATL::ATLStartInfo& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::ATL::ATLStartInfo&))((::PBYTE)hIl2Cpp + B637EFACD021F270_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Performance/PTChangeBGMStateClip_StateInfo.h"

#define AE4F20BE7D01FBE4_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x8628AC0)
#define AE4F20BE7D01FBE4__CTOR_OFFSET UNITYSDK_OFFSET(0x86148C0)

inline static constexpr unsigned int AE4F20BE7D01FBE4_TypeDefinitionIndex = 216;

class AE4F20BE7D01FBE4
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE4F20BE7D01FBE4__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Performance::PTChangeBGMStateClip_StateInfo& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Performance::PTChangeBGMStateClip_StateInfo&))((::PBYTE)hIl2Cpp + AE4F20BE7D01FBE4_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};

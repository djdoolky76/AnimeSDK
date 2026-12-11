#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Friendship/FriendshipLevelConfig.h"

#define BC5D3F3541066B63_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xBE22C10)
#define BC5D3F3541066B63__CTOR_OFFSET UNITYSDK_OFFSET(0xBE22C00)

inline static constexpr unsigned int BC5D3F3541066B63_TypeDefinitionIndex = 10858;

class BC5D3F3541066B63
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC5D3F3541066B63__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::Friendship::FriendshipLevelConfig& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::Friendship::FriendshipLevelConfig&))((::PBYTE)hIl2Cpp + BC5D3F3541066B63_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};

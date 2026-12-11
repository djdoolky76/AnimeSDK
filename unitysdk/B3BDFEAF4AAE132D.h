#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/WatcherKey.h"

#define B3BDFEAF4AAE132D_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xA640330)
#define B3BDFEAF4AAE132D__CTOR_OFFSET UNITYSDK_OFFSET(0xA640320)

inline static constexpr unsigned int B3BDFEAF4AAE132D_TypeDefinitionIndex = 25454;

class B3BDFEAF4AAE132D
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3BDFEAF4AAE132D__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::WatcherKey& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::WatcherKey&))((::PBYTE)hIl2Cpp + B3BDFEAF4AAE132D_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};

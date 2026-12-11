#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/SfxConfigIDEventEntry.h"

#define FBC7A21CC6E665B4_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC3AEE40)
#define FBC7A21CC6E665B4__CTOR_OFFSET UNITYSDK_OFFSET(0xC3AEE30)

inline static constexpr unsigned int FBC7A21CC6E665B4_TypeDefinitionIndex = 12628;

class FBC7A21CC6E665B4
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBC7A21CC6E665B4__CTOR_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::MemoryPack::MemoryPackReader& E7463CBF5EA2F720, ::miHoYo::HYG::DOAnimation::SfxConfigIDEventEntry& E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&, ::miHoYo::HYG::DOAnimation::SfxConfigIDEventEntry&))((::PBYTE)hIl2Cpp + FBC7A21CC6E665B4_B629189BA2DF58E9_OFFSET))(this, E7463CBF5EA2F720, E195662459BB85EA);
	}
};
